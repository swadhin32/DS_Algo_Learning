#include<stdio.h>
#include<stdlib.h>
void lsearch(int[],int,int);
void main()
{
    system("cls");
    int size,n,sitem;
    printf("Enter the size of array :");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the number of elements you want to insert into array");
    scanf("%d",&n);
    printf("*** DATA ENTRY***\n");
    for(int i=0;i<=n-1;i++)
    {
        printf("Enter %dth element :",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search:");
    scanf("%d",&sitem);
    lsearch(arr,n,sitem);
    }

void lsearch(int arr[],int n,int sitem)
{
    int i;
    if(n==0)
        printf("Underflow !!!");
    for( i=0;i<=n-1;i++)
    {
        if(arr[i]==sitem)
            printf("Element found!!!");
    }
    if(i==n)
        printf("Not found");
}