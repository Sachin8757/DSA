#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=NULL;
    }

};
class List{
    Node *head;
    Node *tail;
    public:
    List(){
        head=tail=NULL;
    }
    // #############Insertfirst###########
    void inserfirst(int data){
        Node* newnode=new Node(data);

        if(head==NULL){
            head=tail= newnode;
            return;
        }
        newnode->next=head;
        head=newnode;
    }
    ///////////////print/////////////////
    void print(){
        Node* temp=head;

        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

    /////////////InsertLast////////////////

    void insertLast(int data){
        Node* newnode=new Node(data);
        if(head==NULL){
            head=tail=newnode;
            return;
        }else{

            tail->next=newnode;
           tail=newnode;
        }
    }
};

int main(){
    List ll;
    ll.inserfirst(5);
    ll.inserfirst(5);
    ll.inserfirst(5);
    ll.inserfirst(5);
    ll.inserfirst(5);
    ll.insertLast(10);
    ll.insertLast(10);
    ll.insertLast(10);
    ll.insertLast(10);

    ll.print();
    return 0;
}