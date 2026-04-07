#include<stdio.h>
void main(){
    int a,bill;
    printf("enter units - ");
    scanf("%d" , &a);
    if (a>=1 && a<=100)
    {
        bill=a*3;
    }
    else if (a>=101 && a<=300)
    {
        bill=a*5;
    }
    else if (a>300)
    {
        bill=a*6;
    }
    else{
        printf("invalid");
    }
    
    printf("total bill is %d",bill);


}

