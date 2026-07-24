#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
    node* prev;
};

node *root=NULL,*root1=NULL,*root2=NULL;

// ===== SAFE INPUT =====
int input() {
    int x;
    cin >> x;
    if (cin.fail()) {
        throw runtime_error("Invalid Input");
    }
    return x;
}

// ================= SINGLY =================
void create1(){
    node* temp=new node();
    cout<<"Enter value: ";
    temp->data=input();
    temp->next=NULL;

    if(!root) root=temp;
    else{
        node* p=root;
        while(p->next) p=p->next;
        p->next=temp;
    }
}

void display1(){
    node* p=root;
    while(p){
        cout<<p->data<<" -> ";
        p=p->next;
    }
    cout<<"NULL\n";
}

void add1(){
    int val,pos;
    cout<<"Value: "; val=input();
    cout<<"Position: "; pos=input();

    node* temp=new node();
    temp->data=val;

    if(pos==1){
        temp->next=root;
        root=temp;
        return;
    }

    node* p=root;
    for(int i=1;i<pos-1 && p;i++) p=p->next;

    if(!p){ cout<<"Invalid pos\n"; return; }

    temp->next=p->next;
    p->next=temp;
}

void sum1(){
    int s=0;
    for(node* p=root;p;p=p->next) s+=p->data;
    cout<<"Sum="<<s<<endl;
}

void Count1(){
    int c=0;
    for(node* p=root;p;p=p->next) c++;
    cout<<"Count="<<c<<endl;
}

void Max1(){
    if(!root){ cout<<"Empty\n"; return; }
    int m=root->data;
    for(node* p=root;p;p=p->next)
        if(p->data>m) m=p->data;
    cout<<"Max="<<m<<endl;
}

void Delete1(){
    int pos; cout<<"Position: "; pos=input();

    if(!root) return;

    if(pos==1){
        node* t=root;
        root=root->next;
        delete t;
        return;
    }

    node* p=root;
    for(int i=1;i<pos-1 && p;i++) p=p->next;

    if(p && p->next){
        node* t=p->next;
        p->next=t->next;
        delete t;
    }
}

void Search1(){
    int key; cout<<"Search: "; key=input();
    node* p=root; int pos=1;
    while(p){
        if(p->data==key){
            cout<<"Found at "<<pos<<endl;
            return;
        }
        p=p->next; pos++;
    }
    cout<<"Not found\n";
}

void Update1(){
    int x,y;
    cout<<"Search: "; x=input();
    cout<<"Replace: "; y=input();

    for(node* p=root;p;p=p->next)
        if(p->data==x) p->data=y;
}

// ================= DOUBLY =================
void create2(){
    node* temp=new node();
    cout<<"Enter value: ";
    temp->data=input();
    temp->next=temp->prev=NULL;

    if(!root1) root1=temp;
    else{
        node* p=root1;
        while(p->next) p=p->next;
        p->next=temp;
        temp->prev=p;
    }
}

void display2(){
    node* p=root1;
    while(p){
        cout<<p->data<<" <-> ";
        p=p->next;
    }
    cout<<"NULL\n";
}

void add2(){
    int val,pos;
    cout<<"Value: "; val=input();
    cout<<"Position: "; pos=input();

    node* temp=new node();
    temp->data=val;

    if(pos==1){
        temp->next=root1;
        if(root1) root1->prev=temp;
        root1=temp;
        return;
    }

    node* p=root1;
    for(int i=1;i<pos-1 && p;i++) p=p->next;

    if(!p){ cout<<"Invalid\n"; return; }

    temp->next=p->next;
    if(p->next) p->next->prev=temp;
    p->next=temp;
    temp->prev=p;
}

void sum2(){ int s=0; for(node* p=root1;p;p=p->next) s+=p->data; cout<<s<<endl; }
void Count2(){ int c=0; for(node* p=root1;p;p=p->next) c++; cout<<c<<endl; }

void Max2(){
    if(!root1) return;
    int m=root1->data;
    for(node* p=root1;p;p=p->next)
        if(p->data>m) m=p->data;
    cout<<m<<endl;
}

void Delete2(){
    int pos; cout<<"Pos: "; pos=input();

    if(pos==1 && root1){
        node* t=root1;
        root1=root1->next;
        if(root1) root1->prev=NULL;
        delete t;
        return;
    }

    node* p=root1;
    for(int i=1;i<pos && p;i++) p=p->next;

    if(p){
        if(p->prev) p->prev->next=p->next;
        if(p->next) p->next->prev=p->prev;
        delete p;
    }
}

void Search2(){
    int key=input();
    node* p=root1; int pos=1;
    while(p){
        if(p->data==key){ cout<<"Found "<<pos<<endl; return;}
        p=p->next; pos++;
    }
    cout<<"Not found\n";
}

void Update2(){
    int x=input(),y=input();
    for(node* p=root1;p;p=p->next)
        if(p->data==x) p->data=y;
}

// ================= CIRCULAR =================
void create3(){
    node* temp=new node();
    cout<<"Enter: ";
    temp->data=input();

    if(!root2){
        root2=temp;
        temp->next=root2;
    } else{
        node* p=root2;
        while(p->next!=root2) p=p->next;
        p->next=temp;
        temp->next=root2;
    }
}

void display3(){
    if(!root2) return;
    node* p=root2;
    do{
        cout<<p->data<<" -> ";
        p=p->next;
    }while(p!=root2);
    cout<<"(circular)\n";
}

void add3(){
    int val,pos;
    val=input(); pos=input();

    node* temp=new node();
    temp->data=val;

    if(pos==1){
        node* p=root2;
        while(p->next!=root2) p=p->next;
        temp->next=root2;
        p->next=temp;
        root2=temp;
        return;
    }

    node* p=root2;
    for(int i=1;i<pos-1;i++) p=p->next;

    temp->next=p->next;
    p->next=temp;
}

void sum3(){
    if(!root2) return;
    int s=0;
    node* p=root2;
    do{
        s+=p->data;
        p=p->next;
    }while(p!=root2);
    cout<<s<<endl;
}

void Count3(){
    if(!root2) return;
    int c=0;
    node* p=root2;
    do{
        c++; p=p->next;
    }while(p!=root2);
    cout<<c<<endl;
}

void Max3(){
    if(!root2) return;
    int m=root2->data;
    node* p=root2;
    do{
        if(p->data>m) m=p->data;
        p=p->next;
    }while(p!=root2);
    cout<<m<<endl;
}

void Delete3(){
    int pos=input();

    if(pos==1){
        node* p=root2;
        while(p->next!=root2) p=p->next;

        node* t=root2;
        root2=root2->next;
        p->next=root2;
        delete t;
        return;
    }

    node* p=root2;
    for(int i=1;i<pos-1;i++) p=p->next;

    node* t=p->next;
    p->next=t->next;
    delete t;
}

void Search3(){
    int key=input();
    node* p=root2;
    do{
        if(p->data==key){ cout<<"Found\n"; return;}
        p=p->next;
    }while(p!=root2);
    cout<<"Not found\n";
}

void Update3(){
    int x=input(),y=input();
    node* p=root2;
    do{
        if(p->data==x) p->data=y;
        p=p->next;
    }while(p!=root2);
}

// ================= MAIN =================
int main(){
    int ch=0;

    while(ch!=4){
        try{
            cout<<"\n1.Singly\n2.Doubly\n3.Circular\n4.Exit\n";
            ch=input();

            if(ch==1){
                int c=0;
                while(c!=10){
                    cout<<"\n1.create 2.display 3.add 4.sum 5.count 6.max 7.delete 8.search 9.update 10.back\n";
                    c=input();

                    if(c==1)create1();
                    else if(c==2)display1();
                    else if(c==3)add1();
                    else if(c==4)sum1();
                    else if(c==5)Count1();
                    else if(c==6)Max1();
                    else if(c==7)Delete1();
                    else if(c==8)Search1();
                    else if(c==9)Update1();
                }
            }

            if(ch==2){
                int c=0;
                while(c!=10){
                    cout<<"\n1.create 2.display 3.add 4.sum 5.count 6.max 7.delete 8.search 9.update 10.back\n";
                    c=input();

                    if(c==1)create2();
                    else if(c==2)display2();
                    else if(c==3)add2();
                    else if(c==4)sum2();
                    else if(c==5)Count2();
                    else if(c==6)Max2();
                    else if(c==7)Delete2();
                    else if(c==8)Search2();
                    else if(c==9)Update2();
                }
            }

            if(ch==3){
                int c=0;
                while(c!=10){
                    cout<<"\n1.create 2.display 3.add 4.sum 5.count 6.max 7.delete 8.search 9.update 10.back\n";
                    c=input();

                    if(c==1)create3();
                    else if(c==2)display3();
                    else if(c==3)add3();
                    else if(c==4)sum3();
                    else if(c==5)Count3();
                    else if(c==6)Max3();
                    else if(c==7)Delete3();
                    else if(c==8)Search3();
                    else if(c==9)Update3();
                }
            }

        }catch(...){
            cout<<"Invalid Input\n";
            cin.clear();
            cin.ignore(1000,'\n');
        }
    }
}