#include<stdio.h>
void main(){
    int a[10],i,n,even=0,odd=0;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    
    for ( i = 0; i < n; i++)
    {
        if (a[i]%2==0)
        {
            even+=1;
        }
        else
        {
            odd+=1;
        }
        
    }

    printf("no. of even elements are %d\n no. of odd elements are %d",even,odd);
    
}
