#include<stdio.h>
void main(){
    int a[10],i,n,positive=0,negative=0,zero=0;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    
    for ( i = 0; i < n; i++)
    {
        if (a[i]>0)
        {
            positive+=1;
        }
        else if (a[i]<0)
        {
            negative+=1;
        }
        else{
            zero+=1;
        }
        
        
    }

    printf("no. of positive elements are %d\n no. of negative elements are %d \n no. of zero elements are %d",positive,negative,zero);
    
}
