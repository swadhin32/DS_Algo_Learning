#include<stdio.h>
#include<stdlib.h>
#define size 100
int bsearch(int arr[],int n,int sitem);

int main()
{
    int arr[size],n,p,i,sitem;
    char ch;
    printf("enter the number of elements you want :");
    scanf("%d",&n);
    
    printf("Enter the elements to the array in sorted order :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search :");
    scanf("%d",&sitem);
    p=bsearch(arr,n,sitem);
    if(p!=0)
        printf("the element found at position %d",p);
    else
        printf("the element not found in the list");
    return 0;
}

int bsearch(int arr[],int n,int sitem)
{
    int lb,ub,mid,pos=0;
    lb=0;
    ub=n-1;
    if(n==0)
    {
        printf("The List is Empty");
        exit(0);
    }        
    while(lb<=ub)
    {
        mid=(lb+ub)/2;
        if(sitem==arr[mid])
        {
            pos=mid+1;
            break;
        }
        else if(sitem>arr[mid])
            lb=mid+1;
        else    
            ub=mid-1;
    }
    return pos;
}



