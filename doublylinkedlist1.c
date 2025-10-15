#include<stdio.h>
#include<stdlib.h>

typedef struct dlink
{
    int data;
    struct dlink *next;
    struct dlink *prev;
}dlink;

dlink *start,*end;

void create()
{
    system("cls");
    if(start!=NULL)
        printf("dobly linked list alredy exists!!");
    else
    {
        while(1)
        {
            char ch;
            dlink *new = (dlink *)malloc(sizeof(dlink));
            new->next=new->prev=NULL;
            printf("Enter data :");
            scanf("%d",&new->data);
            if(start==NULL)
                start=end=new;
            else
            {
                new->prev=end;
                end->next=new;
                end=new;
            }
            printf("press n to stop and any key to continue");
            fflush(stdin);
            scanf("%c",&ch);
            if(ch=='n')
                return ;
        } 
    }
}

void display()
{
    dlink *temp;
    printf("\t\tForward traversal\n\n");
    temp=start;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n\t\tBackward Traversal\n");
    for(temp=end;temp!=NULL;temp=temp->prev)
        printf("%d\t",temp->data);
}

void main()
{
    while(1)
    {
        int n;
        printf("\n\t\t\t\tMain Block\n");
        printf("\t\t1) press 1 to create doubly linked list\n\t\t2) press 2 to insert\n\t\t3) press 3 to delete\n\t\t4) press 4 to display\n\t\t5) press 5 to exit\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
                create();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(1);
        }
    }
}