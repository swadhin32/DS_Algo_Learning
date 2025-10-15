#include<stdio.h>
#include<stdlib.h>

typedef struct binarytree
{
    int data; 
    struct binarytree *left;
    struct binarytree *right;
}tree;

tree *tree1=NULL;

void insert(int val)
{
    tree *ptr,*parentnode,*nodeptr;
    ptr = (tree *)malloc(sizeof(tree));
    ptr->data=val;
    ptr->left=NULL;
    ptr->right=NULL;
    if(tree1==NULL)
    {
        tree1=ptr;
        tree1->left=NULL;
        tree1->right=NULL;
    }
    else
    {
        parentnode=NULL;
        nodeptr=tree1;
        while(nodeptr!=NULL)
        {
            parentnode=nodeptr;
            if(val<nodeptr->data)
                nodeptr=nodeptr->left;
            else
                nodeptr=nodeptr->right;
        }
        if(val<parentnode->data)
            parentnode->left=ptr;
        else
            parentnode->right=ptr;
    }   
}

tree* findmax(tree* tree1)
{
    if((tree1==NULL)||(tree1->right==NULL))
        return tree1;
    else
        return findmax(tree1->right);
}

tree* delete(tree *root,int val)
{
    tree *temp;
    if(root==NULL)
        printf("%d is not found in the tree",val);
    else if(val<root->data)    
        root->left=delete(root->left,val);
    else if(val>root->data)
        root->right=delete(root->right,val);
    else        // value is found to be deleted
    {
        if(root->left&&root->right)
        {
            temp = findmax(root->left);
            root->data = temp->data;
            delete(root->left,temp->data);
        }
        else
        {
            temp=root;
            if(root->left!=NULL)
                root=root->left;
            else
                root=root->right;
            free(temp);
        }
    }
    return root;  
}           

void inorder(tree* root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d\t",root->data);
        inorder(root->right);
    }
}

void main()
{
    int n,val;
    while(1)
    {
        printf("\n\t\t\t\tMain Block\n");
        printf("\t\t1) press 1 to insert\n\t\t2) press 2 to delete\n\t\t3) press 3 to inorder\n\t\t4) press 4 to display\n\t\t5) press 5 to exit\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
                printf("Enter the value: ");
                scanf("%d",&val);
                insert(val);
                break;
            case 2:
                printf("Enter the value to be deleted :");
                scanf("%d",&val);
                tree1=delete(tree1,val);
                break;                  
            case 3:
                inorder(tree1);
                break;
            case 15:
                exit(1);
    }
    }
}