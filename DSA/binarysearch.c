#include<stdio.h>
void main(){
    int a[10],i,n,item,flag=0,lb=0,ub,mid,loc;
    printf("enter no of elements in array - ");
    scanf("%d",&n);
    
    printf("enter elemets - ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter item to be searched - ");
    scanf("%d",&item);

    ub=n-1;
    
    while ( lb <=ub && flag==0)
    {
        mid=(lb+ub)/2;
        if (item==a[mid])
        {
            flag=1;
            loc=mid+1;
            break;
        }

        else if(item>a[mid]){
            lb=mid+1;   
    }
        else{
            ub=mid-1;
        }  
}


if (flag==1)
    {
        printf("search successful at position %d" ,loc );
    }

    else{
        printf("search unsuccessful"   );
    }   

}

