struct Node
{
 struct Node *lchild;
 int data;
 struct Node *rchild;
};
struct Queue
{
 int size;
 int front;
 int rear;
 struct Node **Q;
};
void create(struct Queue *q,int size)
{
 q->size=size;
 q->front=q->rear=0; q->Q=(struct Node **)malloc(q->size*sizeof(struct
Node *));
}
void enqueue(struct Queue *q,struct Node *x)
{
 if((q->rear+1)%q->size==q->front)
 printf("Queue is Full");
 else
 {
 q->rear=(q->rear+1)%q->size;
 q->Q[q->rear]=x;
 }
}
struct Node * dequeue(struct Queue *q)
{
 struct Node* x=NULL;
 
 if(q->front==q->rear)
 printf("Queue is Empty\n");
 else
 {
 q->front=(q->front+1)%q->size;
 x=q->Q[q->front];
 }
 return x;
}
int isEmpty(struct Queue q)
{
 return q.front==q.rear;
}












/*int n=100;

struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct queue
{
    struct node **Q;
    int front;
    int rear;
};

void create(struct queue* q)
{
    q->Q=(struct node **)malloc(n*sizeof(struct node *));
    q->front=q->rear=-1;
}

void enqueue(struct queue *q,struct node *m)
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
    q->Q[q->rear]=m;
}

struct node* dequeue(struct queue *q)
{
    struct node *x=NULL;
    if(q->front!=-1)
        x=q->Q[q->front];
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
    return x;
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
        printf("queue is empty");
    printf("\n");
    getch();
    return;  
}

int isEmpty(struct queue q)
{
 return q.front==q.rear;
}
*/


/*void main()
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
        printf("\n\tArray representation of queue");
        printf("\n\t==========================");
        printf("\n\n\t  1) Inserting element into queue");
        printf("\n\n\t  2) Deleting element into queue");
        printf("\n\n\t  3) Displaying elements of the queue");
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
*/
