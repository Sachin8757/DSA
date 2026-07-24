#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;

    node(int data){
        this->data=data;
        this->left=left;
        this->right=right;
    }

};

node* buildTree(node* root){
    cout<<"Enter the Data: "<<endl;
    int data;
    cin>>data;
    root=new node(data);
    if(data==-1){
        return NULL;
    }
    cout<<"Enter data for inserting in left of"<<data<<endl;
    root->left=buildTree(root->left);
    cout<<"Enter data for inserting in right of "<<data<<endl;
    root->right=buildTree(root->right);

    return root;

}

void preorder(node* root){
    //base case
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node* root){
    //base case
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(node* root){
    //base case
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

// Depth of Tree 

int depth(node* root, int& dept){
    if(root==NULL){
        dept = 0;
        return 0;
    }
    int leftDepth = 0;
    int rightDepth = 0;
    depth(root->left, leftDepth);
    depth(root->right, rightDepth);
    dept = max(leftDepth, rightDepth) + 1;
    return dept;
}

// Lef Node 

void lefNode(node* root,int& cnt){
    if(root==NULL){
        return ;
    }

    if(root->left==NULL && root->right==NULL){
        cnt++;
    }

    lefNode(root->left ,cnt);
    lefNode(root->right ,cnt);
}

int main(){
    node* root= NULL;
    root=buildTree(root);
    int dep=0;
    // preorder(root);
    // lefNode(root,cnt);
    depth(root,dep);
    cout<<depth<<endl;
    return 0;
}