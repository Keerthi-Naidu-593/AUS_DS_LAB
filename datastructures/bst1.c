#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int data;
	struct node*left;
	struct node*right;
} node;
 
node*creation(int value){
 	node*newnode=malloc(sizeof(newnode));
 	newnode->data=value;
 	newnode->left=NULL;
 	newnode->right=NULL;
 	return newnode;	
 }
 void inorder(node*root){
 	if(root!=NULL){ 
 	inorder(root->left);
 	printf("%d ",root->data);
 	inorder(root->right);}
 }
 void preorder(node*root){
 	if(root!=NULL){
 	printf("%d ",root->data);
 	inorder(root->left);
 	inorder(root->right);}
 }
 void postorder(node*root){
 	if(root!=NULL){
 	
 	inorder(root->left);
 	inorder(root->right);
	printf("%d ",root->data);}
 }
 int main(){
 	node*root= creation(20);
 	root->left=creation(10);
 	root->right=creation(30);
 	root->left->right=creation(15);
 	root->left->left=creation(5);
 	root->right->left=creation(25);
 	root->right->right=creation(35);
 	        //TREE STRUCTURE//
	 //             20
	 //            /  \
	//          10     30
   //           / \    / \
    //         5  15  25 35
	printf("inorder elements:\n");
 	inorder(root);
 	printf("\npreorder elements:\n");
 	preorder(root);
 	printf("\npostorder elements:\n");
 	postorder(root);
 	return 0;
 }
