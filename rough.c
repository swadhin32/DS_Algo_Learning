#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *tree;

struct node *insertelement(struct node *tree,int val)
{
    struct node *ptr,*nodeptr,*parentptr;
    ptr=(struct node*)malloc(sizeof(struct node*));
    ptr->data=val;
    ptr->left=NULL;
    ptr->right=NULL;
    if(tree==NULL)
    {
        tree=ptr;
        tree->left=NULL;
        tree->right=NULL;
    }
    else
    {
        parentptr=NULL;
        nodeptr=tree;
        while(nodeptr!=NULL)
        {
            parentptr=nodeptr;
            if(val<nodeptr->data)
                nodeptr=nodeptr->left;
            else
                nodeptr=nodeptr->right;
        }
        if(val<parentptr->data)
            parentptr->left=ptr;
        else
            parentptr->right=ptr;
    }
    return tree;
}

void create_tree(struct node *tree)
{
    tree=NULL;
}

void inordertraversal(struct node *tree)
{
    if(tree!=NULL)
    {
        inordertraversal(tree->left);
        printf("%d\t",tree->data);
        inordertraversal(tree->right);
    }
}

struct node* findlargest(struct node* tree)
{
    if((tree==NULL)||(tree->right==NULL))
        return tree;
    else
        return findlargest(tree->right);
}

struct node *deleteelement(struct node *tree,int val)
{
    struct node *ptr;
    if(tree==NULL)
        printf("\n %d is not present in the tree");
    else if(val<tree->data)
        deleteelement(tree->left,val);
    else if(val>tree->data)
        deleteelement(tree->right,val);
    else
    {
        if(tree->left && tree->right)
        {
            ptr=findlargest(tree->left);
            tree->data=ptr->data;
            tree->left=deleteelement(tree->left,ptr->data);
        }
        else
        {
            if(tree->left==NULL && tree->right==NULL)
            {
                free(tree);
                return NULL;
            }
            else if(tree->left!=NULL)
            {
                tree=tree->left;
                return tree;
            }
            else
            {
                tree=tree->right;
                return tree;
            }
        }
    }
    return tree;
}


void main()
{
    int option,val;
    struct node *ptr;
    create_tree(tree);
    do
    {
        printf("enter option");
        scanf("%d",&option);
        switch(option)
        {
            case 1:
                printf("enter the value of the new node :");
                scanf("%d",&val);
                tree=insertelement(tree,val);
                break;
            case 2:
                printf("the elements are");
                inordertraversal(tree);
                break;
            case 3:
                ptr = findlargest(tree);
                printf("%d",ptr->data);
                break;
            case 4:
                printf("enter the element to be deleted");
                scanf("%d",&val);
                tree = deleteelement(tree,val);
                break;
        }
    } while(option!=0);
}
