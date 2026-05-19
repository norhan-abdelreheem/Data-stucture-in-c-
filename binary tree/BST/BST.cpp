#include<iostream>
using namespace std;

class node{

   int data;
   node *left;
   node *right;

public:

   node(int data){
       this->data = data;
       left = NULL;
       right = NULL;
    }

};

class BST{
 private:

   node *root;

   int insert_priv(int data,node*&root){
       if(root==NULL){
          
           root=new node(data);
        }
       else if(data<root->data){
           if(root->left!=NULL)
           insert_priv(data,root->left)
           else
           left =new node(data);
        }
       else if(data>root->data){
           if(root->right!=NULL)
              insert_priv(data,root->right)
           else
              right =new node(data);
        }
    }

    int remove_priv(int data,node*&root){
       if(root==NULL){
          
           return;
        }
       else if(data<root->data){
           remove(data,root->left);
        }
       else if(data>root->data){
            remove(data,root->right);
        }
        else{
            if(root->left==NULL&& root->right==NULL){
            delete root;
            root=NULL;
            }
        }
    }

    bool is_full_priv(node *&root){
 
        if(root->left==NULL && root->right==NULL) 
        return true;
        if(root->left==NULL || root->right==NULL)  
        return false;
        else
        return is_full_priv(root->left) && is_full_priv(root->right);
 
    }

 public:
  
    BST(){
       root=NULL;
    }

    int insert(int data){
       insert_priv(data,root);
    }

    int remove(int data){
       remove_priv(data,root);
    }

    bool is_full_BST (){
 
        is_full_priv(root);
    }

   
};

int main(){
BST b1;
b1.insert(7);
b1.insert(8);
b1.insert(36);
b1.insert(9);
b1.insert(15);
b1.insert(20);
b1.remove(9);
cout<< b1.is_full_BST( );
}