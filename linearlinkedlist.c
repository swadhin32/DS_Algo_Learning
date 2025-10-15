#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct node
{
    int data;
    struct node* next;
};

struct node *create(struct node *head)
{
    struct node *new;
    struct node *tail;
    system("cls");
    char ch='y';
    do
    {
        new = (struct node* )malloc(sizeof(struct node));
        printf("enter data:  ");
        scanf("%d",&new->data);
        new->next=NULL;
        if(head==NULL)
        {
            head = new;
            tail = new;
        }
        else
        {
            tail->next=new;
            tail=new; 
        }
        printf("enter y to add more n to exit\n");
        fflush(stdin);
        scanf("%c",&ch);
    } while(ch!='n');
    return head;
}

void display(struct node *head)
{
    struct node *temp;
    system("cls");
    temp=head;
    while(temp!=NULL)
    {
        printf("%d",temp->data);
        temp=temp->next;
    }
    printf("press any key to goto main block");
    system("pause");
    return;
}

void main()
{
    struct node *head;
    head=NULL;
    head = create(head);
    display(head); 
}