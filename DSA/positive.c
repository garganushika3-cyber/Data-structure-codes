#include <stdio.h>
void main()
{
    int b[6], i;
    printf("enter 5 numbers");
    for (i = 0; i <= 4; i++)
    {
        scanf("%d", &b[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (b[i] > 0)
        {
            printf("%d is positive", b[i]);
        }

        else if (b[i] < 0)
        {
            printf("%d is negative", b[i]);
        }
        else
        {
            "%d is zero", b[i];
        };
    }
}