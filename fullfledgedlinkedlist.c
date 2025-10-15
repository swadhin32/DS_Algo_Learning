#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

struct node *create(node *head)
{
    char ch='y';
    node *new,*tail,*temp;
    if(head!=NULL)
    {
        printf("!!linked list already exists");
        return 0;
    }
    else
    {
        do
        {
            new = (struct node *)malloc(sizeof(struct node));
            printf("enter element :");
            scanf("%d",&new->data);
            new->next=NULL;
            if(head==NULL)
            {
                head=new;
                tail=new;
            }
            else
            {
                tail->next=new;
                tail=new;
            }
            printf("press y to continue and n to exit\n");
            fflush(stdin);
            scanf("%c",&ch);
        }while(ch!='n');
        return head;
    }
}

void display(node *head)
{
    node *temp;
    for(temp=head;temp!=NULL;temp=temp->next)
        printf("%d\t",temp->data);
    printf("\npress any key to goto main block");
    system("pause");
    return;
}

node *insert(node *head)
{
    system("cls");
    int n,ele;
    node *new,*ptr;
    new = (node *)malloc(sizeof(node *));
    printf("\t\t1) press 1 to insert at begining\n\t\t2) press 2 to insert at end\n\t\t3) press 3 to insert at any position\n");
    scanf("%d",&n);
    printf("\nEnter the element to insert:");
    scanf("%d",&new->data);
    new->next=NULL;
    switch(n)
    {
        case 1:
            new->next=head;
            head=new;
            break;
        case 2:
            ptr=head;
            while(ptr->next!=NULL)
            ptr=ptr->next;
            ptr->next=new;
            break;
        case 3:
            ptr=head;
            printf("enter the element after which you want to insert:");
            scanf("%d",&ele);
            while(ptr->data!=ele)
            {
                ptr=ptr->next;
            }
            new->next=ptr->next;
            ptr->next=new;
    }
    return head;
}

node *delete(node *head)
{
    system("cls");
    int ele,n;
    node *ptr;
    printf("\t\t1) press 1 to delete from begining\n\t\t2) press 2 to delete from end\n\t\t3) press 3 to delete from mid position\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
            head=head->next;
            break;
        case 2:
            ptr=head;
            while((ptr->next)->next!=NULL)
            ptr=ptr->next;
            ptr->next=NULL;
            break;
        case 3:
            ptr=head;
            printf("enter the element you want to delete:");
            scanf("%d",&ele);
            while((ptr->next)->data!=ele)
                ptr=ptr->next;
            ptr->next=(ptr->next)->next;
    }
    return head;
}

void main()
{
    int n;
    node *head;
    head=NULL;
    while(1)
    {
        printf("\t\t\t\tMain Block");
        printf("\n\t\t1) press 1 to create a linked list\n\t\t2) press 2 to insert an element\n\t\t3) press 3 to delete an element\n\t\t4) press 4 to sort\n\t\t5) press 5 to display\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
                head=create(head);
                break;

            case 2:
                head=insert(head);
                break;
            case 3:
                head=delete(head);
                break;
            case 4:
                //head=sort(head);
                break;
            case 5:
                display(head);
        }
    }
}

