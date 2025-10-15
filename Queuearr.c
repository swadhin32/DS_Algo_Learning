#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#define MX 5
typedef struct queue
{
    int arr[MX];
    int front;
    int rear;
}node;

void insert(node *q,int item)
{
    if((q->front==0 && q->rear==MX-1) || q->front==q->rear+1)
    {
        printf("Queue overflow error.....");
        getch();
        return;
    }
    if(q->front==-1)
        q->front=q->rear=0;
    else if(q->rear==MX-1)
        q->rear=0;
    else
        q->rear=q->rear+1;
    q->arr[q->rear]=item;
}

int delete(node *q)
{
    int val;
    if(q->front==-1)
    {
        printf("Queue underflow error .......");
        getch();
        return;
    }
    val=q->arr[q->front];
    if(q->front==q->rear)
        q->front=q->rear=-1;
    else if(q->front==MX-1)
        q->front=0;
    else
        q->front++;
    return val;
}

void display(node *q)
{
    if(q->front==-1)
        printf("No elements are there");
    else if(q->front==0 && q->rear<=MX-1)
    {
        for(int i=0;i<MX;i++)
            printf("%d\t",q->arr[i]);
    }
    else
    {
        for(int i=0;i<=q->rear;i++)
            printf("%d  ",q->arr[i]);
        for(int j=q->front;j<=MX-1;j++)
            printf("%d  ",q->arr[j]);
    }
    printf("\npress any key to enter main menu");
    getch();
    return;
}

int main()
{
    char ch;
    int val,item;
    node queue;
    queue.front=-1;
    queue.rear=-1;
    while(1)
    {
        system("cls");
        printf("\n\t    *** Main Block ***\n");
        printf("\n\tArray representation of Queue");
        printf("\n\t==========================");
        printf("\n\n\t  1) Inserting element into Queue");
        printf("\n\n\t  2) Deleting element into Queue");
        printf("\n\n\t  3) Displaying elements of the Queue");
        printf("\n\n\t  4) Exit from program");
        printf("\n\n\t   Enter your Choice :==> ");
        fflush(stdin);
        scanf("%c",&ch);
        switch(ch)
        {
            case '1':
                printf("\n\n\t Enter the Number to Push :=> ");
                scanf("%d",&item);
                insert(&queue,item);
                break;
            case '2':
                val = delete(&queue);
                printf("The value of deleted element is %d",val);
                break;
            case '3':
                printf("The elements in the queue are :");
                display(&queue);
                break;
            case '4':
                exit(0);
        }
    }
}