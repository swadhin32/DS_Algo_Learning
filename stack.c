#include<stdio.h>
#include<stdlib.h>
#define MX 6

int st[MX],top=-1;
int push(int st[]);
int pop();
void display(int st[]);

void main()
{
    int n,val;
    while(1)
    {
        printf("\t\t\t\tMain Block\n");
        printf("\t\t1) press 1 to push element into the stack\n\t\t2) press 2 to pop an element from the stack\n\t\t3) press 3 to display the elements of the stack\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
                push(st);
                break;
            case 2:
                val=pop(st);
                printf("The value popped is %d",val);
                break;
            case 3:
                display(st);
        }
    }
}

void display(int st[])
{
    for(int i=0;i<MX;i++)
        printf("%d",st[i]);
}

int push(int st[MX])
{
    while(1)
    {
        if(top!=MX-1)
        {
            int val;
            printf("Enter the element to push :");
            scanf("%d",&val);
            top++;
            st[top]=val;
        }
        else
        {
            printf("Overflow Error");
            return st;
        }
    }
    return st;
}

int pop()
{
    if(top==-1)
    {
        printf("Underflow Error");
        return -1;
    }
    else
    {
        int val=st[top];
        top--;
        return val;
    }
}