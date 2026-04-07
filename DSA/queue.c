#include<stdio.h>
#define maxsize 5
void main(){
    int q[5],f=-1,r=-1,i,del,item,ch;
    printf("\n--QUEUE MENU--");
    printf("\n 1:enqueue");
    printf("\n 2:dequeue");
    printf("\n 3:display");
    printf("\n 4:exit");

    do
    {
        printf("\n Enter choice--");
        scanf("%d",&ch);

        switch (ch)
        {
        case 1:
            /* enqueue */
            if (r==maxsize-1)
            {
                printf("queue overflow");
            }

            else if (f==-1 && r==-1)
            {
                f=0;
                r=0;
                printf("\nenter item--");
                scanf("%d",&item);
                q[r]=item;
            }

            else{
                printf("\nenter item--");
                scanf("%d",&item);
                
                r++;
                q[r]=item;

            }
            
            
            break;

        case 2:
            /* dequeue */

            if (f==-1 && r==-1)
            {
                printf("queue is underflow");
            }

            else if (f==r)
            {
                f=-1;
                r=-1;
                printf("queue is empty now");
            }
            else{
                del=q[f];
                f++;
                printf("\ndeleted item is %d",del);
            }
            break;

        case 3:
            /* display */
            if (f==-1)
            {
                printf("queue is empty");
            }
            else{
                for ( i = f; i < r+1; i++){
                printf("%d\n",q[i]);
            }
            }
            break;            

        case 4:
            // exit //
            printf("exiting program");

            break;
        
        default:
            printf("Enter valid choice");
            break;
        }
    } while (ch!=4);
}
