#include<stdio.h>
void main(){
    int a,sum=0,rev=0;
    printf("enter 3 digit number - ");
    scanf("%d" , &a);
    int b=a%10;
    int c=(a/10)%10;
    int d=a/100;
    sum=b+c+d;
    rev=b*100+c*10+d;
    printf("sum is %d\n",sum);
    printf("reverse is %d",rev);
}

