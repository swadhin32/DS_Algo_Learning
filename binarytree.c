#include <stdio.h>
#include <stdlib.h>
#include "queue.h"
struct Node *root=NULL;
void Treecreate()
{
 struct Node *p,*t;
 int x;
 struct Queue q;
 create(&q,100);
 
 printf("Eneter root value ");
 scanf("%d",&x);
 root=(struct Node *)malloc(sizeof(struct Node));
 root->data=x;
 root->lchild=root->rchild=NULL;
 enqueue(&q,root);
 
 while(!isEmpty(q))
 {
 p=dequeue(&q);
 printf("eneter left child of %d ",p->data);
 scanf("%d",&x);
 if(x!=-1)
 {
 t=(struct Node *)malloc(sizeof(struct
Node));
 t->data=x;
 t->lchild=t->rchild=NULL;
 p->lchild=t;
 enqueue(&q,t);
 }
 printf("eneter right child of %d ",p->data);
 scanf("%d",&x); if(x!=-1)
 {
 t=(struct Node *)malloc(sizeof(struct
Node));
 t->data=x;
 t->lchild=t->rchild=NULL;
 p->rchild=t;
 enqueue(&q,t);
 }
 }
}
void Preorder(struct Node *p)
{
 if(p)
 {
 printf("%d ",p->data);
 Preorder(p->lchild);
 Preorder(p->rchild);
 }
}
void Inorder(struct Node *p)
{
 if(p)
 {
 Inorder(p->lchild);
 printf("%d ",p->data);
 Inorder(p->rchild);
 }
}
void Postorder(struct Node *p)
{
 if(p)
 {
 Postorder(p->lchild);
 Postorder(p->rchild);
 printf("%d ",p->data);
 }
}int main()
{
 Treecreate();
 Preorder(root);
 printf("\nPost Order ");
 Postorder(root);
 
 return 0;
}
/*#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include"queue.h"

struct node *root=NULL;
void treecreate()
{
    int x,y;
    struct node *p,*t;
    struct queue q;
    create(&q,100);

    printf("enter data:");
    scanf("%d",&x);
    root=(struct node*)malloc(sizeof(struct node));
    root->data=x;
    root->left=root->right=NULL;
    enqueue(&q,root);
    
    while(!isEmpty(q))
    {
        p=dequeue(&q);
        printf("Enter the value for lchild of %d:",p->data);
        scanf("%d",&x);
        if(x!=-1)
        {
            t=(struct node*)malloc(sizeof(struct node));
            t->data=x;
            t->left=t->right=NULL;
            p->left=t;
            enqueue(&q,t);
        }
        printf("Enter the value for rchild of %d",p->data);
        printf("%d",&y);
        if(y!=-1)
        {
            t=(struct node*)malloc(sizeof(struct node));
            t->data=y;
            t->right=t->left=NULL;
            p->right=t;
            enqueue(&q,t);
        }
    }
}

void preorder(struct node *tree)
{
    while(tree!=NULL)
    {
        printf("%d",tree->data);
        preorder(tree->left);
        preorder(tree->right);
    }  
}

void main()
{
    treecreate();
    printf("Preorder traversal is:");
    preorder(root);
}*/