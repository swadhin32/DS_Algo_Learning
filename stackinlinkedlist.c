#include<stdio.h>
#include<stdlib.h>
 
typedef struct stackplate
{
    int data;
    struct plate *next;
}plate;

plate *head;

void push()
{
    plate *new= (plate *)malloc(sizeof(plate));
    printf("Enter the element to push");
    scanf("%d",&new->data);
    new->next=NULL;
    if(head==NULL)
        head=new;
    else
    {
        new->next=head;
        head=new;
    }
}

void pop()
{
    if(head==NULL)
        printf("Underflow Error");
    else
        head=head->next;
}

void display()
{
    if(head==NULL)
        printf("No elements are there");
    else
    {
        plate *ptr;
        for(ptr=head;ptr!=NULL;ptr=ptr->next)
            printf("%d\n",ptr->data);
    }
}

void main()
{
    int choice=0;     
    printf("\n*********Stack operations using linked list*********\n");  
    printf("\n----------------------------------------------\n");  
    while(choice != 4)  
    {  
        printf("\n\nChose one from the below options...\n");  
        printf("\n1.Push\n2.Pop\n3.Show\n4.Exit");  
        printf("\n Enter your choice \n");        
        scanf("%d",&choice);  
        switch(choice)  
        {  
            case 1:  
            {   
                push();  
                break;  
            }  
            case 2:  
            {  
                pop();  
                break;  
            }  
            case 3:  
            {  
                display();  
                break;  
            }  
            case 4:   
            {  
                printf("Exiting....");  
                break;   
            }  
            default:  
            {  
                printf("Please Enter valid choice ");  
            }   
    };  
}  
}  
