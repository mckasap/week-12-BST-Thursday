
#include <stdio.h>
#include <stdlib.h>

struct BstNode{
    int data;
    struct BstNode *left;
    struct  BstNode *right;
};
struct BstNode* Insert(struct BstNode *root, int data);
struct BstNode* CreateNewNode(int data);


struct BstNode* CreateNewNode(int data){
    struct BstNode* newNode;
    newNode=(struct BstNode*)malloc(sizeof(struct BstNode));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

void Display(struct BstNode* root){
    if(root==NULL)
        return;
    else{
        Display(root->left);
        printf("%d ",root->data);
        Display(root->right);
    }


}

struct BstNode* Insert(struct BstNode *root, int data){
    if(root==NULL){
        root=CreateNewNode(data);
        return root;
    }
    else if( data<=root->data){
        root->left=Insert(root->left,data);
    }
    else{
        root->right=Insert(root->right,data);
    }

    return root;
    }

int main(){
        struct BstNode *root;

        root=NULL;

     root= Insert(root,15);
     root= Insert(root,20);
    root= Insert(root,10);
    root= Insert(root,12);
    root= Insert(root,8);
     root= Insert(root,17);
     root= Insert(root,25);
     root= Insert(root,35);
     Display(root);
    return 0;
}



