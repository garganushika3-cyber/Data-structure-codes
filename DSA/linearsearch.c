#include<stdio.h>
void main(){
    int a[10],i,n,item,flag=0,x;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter item to be searched - ");
    scanf("%d",&item);
    
    for ( i = 0; i < n; i++)
    {
        if (a[i]==item)
        {
            flag=1;
            x=i+1;
            break;
        }
        else
        {
            flag=0;
        }   
    }
    
    if (flag==1)
    {
        printf("search successful at position %d" ,x  );
    }

    else{
        printf("search unsuccessful"   );
    }   
}
