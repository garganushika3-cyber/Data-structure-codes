#include<stdio.h>
int main(){
    int a[10][10],i,j,r,c,count=0;
    printf("enter rows and columns");
    scanf("%d %d",&r,&c);
    printf("enter array elements");
    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        } 
    }


    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            if (a[i][j]==0)
            {
                count ++;
            }  
        } 
    }

    if (r*c<=count)
    {
        printf("it is a sparse matrix");
    }

    else{
        printf("it is not a sparse matrix");
    }
    

    
    return 0;
}
