#include<stdio.h>
int main(){
    int a[10][10],b[10][10],i,j,r,c;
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
            b[i][j]=a[j][i];
        } 
    }
    printf("transpose is \n");
    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            
            printf("\t%d",b[i][j]);
        } 

        printf("\n");
    }
    return 0;
}
