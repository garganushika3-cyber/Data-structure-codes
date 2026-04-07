#include<stdio.h>
void main(){
    int a[10],i,n,pos;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("enter index where number will be deleted - ");
    scanf("%d",&pos);

    for ( i = pos; i < n; i++)
    {
        a[i]=a[i+1];
    }

    printf("array is : ");

    for ( i = 0; i < n+1; i++)
    {
        printf("\n%d",a[i]);
    }
}
