
#include <stdio.h>
#include <stdlib.h>

int Max(int a, int b){
    if(a>=b) 
        return a;
    else 
        return b;
}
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

void PreDisplay(struct BstNode* root){
  
    if(root==NULL)
        return;
    else{
        printf("%d ",root->data);
        PreDisplay(root->left);
        PreDisplay(root->right);
    }
}

void PostDisplay(struct BstNode* root){
  
    if(root==NULL)
        return;
    else{
        PostDisplay(root->left);
        PostDisplay(root->right);
        printf("%d ",root->data);
    }
}


int findHeight(struct BstNode* root){
    if(root==NULL)
        return -1;
    return Max(findHeight(root->left),findHeight(root->right))+1;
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

struct BstNode* FindMin(struct BstNode *root){
// root migth be null 
    if(root==NULL) return NULL;
struct BstNode*temp=root;
    while (temp->left!=NULL) 
        temp= temp->left;

return temp;
}

struct BstNode* FindMax(struct BstNode* root){
    if(root==NULL) return root;
    if (root->right!=NULL)
        return root=FindMax(root->right);
    else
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
    
     root=Insert(root,-1);
         root=Insert(root,-5);
     printf("\n Inorder traversal of the tree is: ");
      Display(root);
     struct BstNode *samllest=FindMin(root);
     printf("\n Inorder traversal of the tree is: ");
      Display(root);
    struct BstNode *greatest=FindMax(root);
    printf("\n Inorder traversal of the tree is: ");
      
     Display(root);

     printf("\n %d, is the minimum of the tree",samllest->data);
     printf("\n %d, is the maximum of the tree",greatest->data);
    printf("\n %d, is the height of the tree",findHeight(root));
    
    
    printf("\n Inorder traversal of the tree is: ");
    Display(root);
    printf("\n Preorder traversal of the tree is: ");
    PreDisplay(root);
 
    printf("\n Postorder traversal of the tree is: ");
    PostDisplay(root);
    



    return 0;
}



