#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};

Node* insertIntoBST(Node* root,int d){
    //base case
    if(root==NULL){
        root=new Node(d);
        return root;
    }
    if(d>root->data){
        //right part me insert
        root->right=insertIntoBST(root->right,d);
    }else{
        // left part me insert
        root->left=insertIntoBST(root->left,d);
    }
    return root;
}

void takeInput(Node* &root){
    int data;
    cin>>data;

    while(data!=-1){
        root=insertIntoBST(root,data);
        cin>>data;
    }
}
// Min Value
int minValue(Node* root){
    Node* temp=root;
 while(temp->left!=NULL){
    temp= temp->left;
 }
 return temp->data;
}
// Get Max value
int maxValue(Node* root){
    Node* temp=root;
 while(temp->right==NULL){
    temp= temp->right;
 }
 return temp->data;
}

// Inroder Traversal

void inorder(Node* root){
    if(root== NULL){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

// Inroder Predeccessor

void inorderPredeccessor(Node* root,int& pre,int val){
    if(root== NULL){
        return;
    }

    inorderPredeccessor(root->left,pre,val);
    if(root->data==val){
        return;
    }
    pre=root->data;
    inorderPredeccessor(root->right,pre,val);

}


int main(){
    Node* root=NULL;
    cout<<"Enter data to create BST"<<endl;
    takeInput(root);
    cout<<"Min Value:-  "<<minValue(root)<<endl;
    cout<<"Max Value:-  "<<maxValue(root)<<endl;
    inorder(root);

    int inorprece=-1;
    inorderPredeccessor(root,inorprece,9);
    cout<<endl<<inorprece<<endl;

    return 0;
}