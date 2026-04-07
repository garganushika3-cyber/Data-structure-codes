#include<stdio.h>
void main(){
    int a,t;
    printf("enter number - ");
    scanf("%d" , &a);
    for (int i = 1; i <=a; i++)
    {
        for (int j = 1; j <= 10; j++)
    {
    
        printf("  %d * %d = %d",i,j,j*i);
        
    }
    printf("\n");
    }
    
    
    
}

