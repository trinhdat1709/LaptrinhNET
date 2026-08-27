#include <iostream>
#include <string>
using namespace std;

struct SV{
    int masv;
    string tensv;
    string lop;
    float diemtk;
    string hkiem;
};

typedef SV Data;

struct node{
    Data data;
    node* next;
};

typedef node* nodeptr;

struct list{
    nodeptr head;
    nodeptr tail;
};

Data inputdata(){
    Data sv;
    cout<<"\nnhap ma sinh vien: ";
    cin>>sv.masv;
    cin.ignore();
    cout<<"nhap ten sinh vien: ";
    getline(cin, sv.tensv);
    cout<<"nhap ten lop: ";
    getline(cin, sv.lop);
    cout<<"nahp diem tong ket: ";
    cin>>sv.diemtk;
    cin.ignore();
    cout<<"nhap hanh kiem: ";
    getline(cin, sv.hkiem);
    return sv;
}

void printdata(nodeptr p){
    cout<<"\nma sinh vien la: "<<p->data.masv<<endl;
    cout<<"ten sinh vien la: "<<p->data.tensv<<endl;
    cout<<"ten lop la: "<<p->data.lop<<endl;
    cout<<"diem tong ket la: "<<p->data.diemtk<<endl;
    cout<<"hanh kiem la: "<<p->data.hkiem<<endl;
}

void init(list &l){
    l.head = NULL;
    l.tail = NULL;
}

bool rong(list l){
    return l.head == NULL || l.tail == NULL;
}

nodeptr createnode(Data data){
    nodeptr p = new node;
    p->next = NULL;
    p->data = data;
    return p;
}

void inserthead(list &l, Data data){
    nodeptr p = createnode(data);
    if(rong(l)){
        l.head = p;
        l.tail = p;
    }
    else{
        p->next = l.head;
        l.head = p;
    }
}

void traverse(list l){
    if(rong(l)) cout<<"danh sach rong!";
    else{
        nodeptr p = l.head;
        while(p != NULL){
            printdata(p);
            p = p->next;
        }
    }
}

void lietke(list l, string lop){
    if(rong(l)) cout<<"danh sach rong!";
    else{
        nodeptr p = l.head;
        while(p != NULL){
            if(p->data.lop =="d13cnpm"){
                printdata(p);
            }
            p = p->next;
        }
    }
}

void deletetail(list &l){
    if(rong(l)) cout<<"danh sach rong!";
    else{
        nodeptr p = l.tail;
        if(l.head == l.tail){
            l.head = NULL;
            l.tail = NULL;
        }
        else{
            nodeptr q = l.head;
            while(q != NULL && q->next != l.tail)
                q = q->next;
            q->next = NULL;
            l.tail = q;
        }
        delete p;
    }
}

int main(){
    int n;
    list l;
    init(l);

    cout<<"\nnhap so luong sinh vien: ";
    cin>>n;
    cin.ignore();

    for(int i = 0; i < n; i++){
        Data sv = inputdata();
        inserthead(l, sv);
    }

    cout<<"\ndanh sach sinh vien vua nhap la: \n";
    traverse(l);

    cout<<"\ndanh sach nhung sinh vien hoc lop d13cnpm la: \n";
    string lop;
    lietke(l, lop);

    cout<<"\ndanh sach sinh vien sau khi xoa cuoi la: \n";
    deletetail(l);
    traverse(l);
}