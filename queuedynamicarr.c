#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

struct queue
{
    int *Q;
    int front;
    int rear;
};

struct queue swadhin;
int n;

void enqueue(struct queue *q,int data)
{
    if((q->front==0&&q->rear==n-1)||(q->front==q->rear+1))
    {
        printf("Overflow");
        getch();
        return;
    }
    else if(q->front==-1)
        q->front=q->rear=0;
    else if(q->rear==n-1)
        q->rear=0;
    else
        q->rear+=1;
    q->Q[q->rear]=data;
}

void dequeue(struct queue *q,int data)
{
    if(q->front==-1)
    {
        printf("Underflow");
        getch();
        return;
    }      
    else if(q->front==q->rear)
        q->front=q->rear=-1;
    else if(q->front==n-1)
        q->front=0;
    else
        q->front+=1;
}

void display(struct queue *q)
{
    if(q!=NULL)
    {
        if(q->rear>q->front)
            for(int i=q->front;i<=q->rear;i++)
                printf("%d\t",q->Q[i]);
        else if(q->rear<q->front)
        {
            for(int i=0;i<=q->rear;i++)
                printf("%d\t",q->Q[i]);
            for(int i=q->front;i<=n-1;i++)
                printf("%d\t",q->Q[i]);
        }
    }
    else
        printf("Queue is empty");
    printf("\n");
    getch();
    return;  
}

int isEmpty(struct queue q)
{
 return q.front==q.rear;
}

void main()
{
    char ch;
    int item;
    printf("Enter the size");
    scanf("%d",&n);
    swadhin.Q=(int*)malloc(n*sizeof(int));
    swadhin.front=swadhin.rear=-1;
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
                enqueue(&swadhin,item);
                break;
            case '2':
                printf("Enter the valu to be deleted :");
                scanf("%d",&item);
                dequeue(&swadhin,item);
                break;
            case '3':
                printf("The elements in the queue are :");
                display(&swadhin);
                break;
            case '4':
                exit(0);
        }
    }
}
