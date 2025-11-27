#include<stdio.h>
int main()
{
    int fact=1,val,i;
    printf("Enter a value:");
    scanf("%d",&val);
    if(val<0)
    {
    printf("It is a negative integer");
    }
    else
    {
        for(i=1;i<=val;i++)
        fact=fact*i;
        printf("The factrial %d is: %d",val,fact); 
    }
}