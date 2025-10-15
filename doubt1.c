#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    char num[100];
    int mn[10]={0};
    char m='2';
    scanf("%[^\n]",num);
    
    for(int i=0;i<100&&num[i]!='\0';i++)
        {
            printf("%c",num[i]);
        }   

    for(int j=0;j<=9;j++)
    {
        for(int i=0;i<100&&num[i]!='\0';i++)
        {
            if(num[i]==m)
                mn[j]++;
        }   
        printf("%d ",mn[j]); 
    }
    
    
    return 0;
}
