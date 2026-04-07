#include<stdio.h>
void main(){
    int a[10],i,item,n,pos;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("enter index - ");
    scanf("%d",&pos);

    printf("enter no to be inserted - ");
    scanf("%d",&item);

    for ( i = n; i >= pos; i--)
    {
        a[i+1]=a[i];
    }

    a[pos]=item;

    printf("array is : ");

    for ( i = 0; i < n+1; i++)
    {
        printf("\n%d",a[i]);
    }
}
