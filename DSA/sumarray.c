#include<stdio.h>
void main(){
    int a[10],i,n,sum=0;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    
    for ( i = 0; i < n; i++)
    {
        sum=sum+a[i];
    }
    

    

    printf("sum is %d", sum);

    
}
