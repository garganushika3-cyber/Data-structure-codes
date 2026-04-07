#include <stdio.h>

int main() {
    int stack[10], reverse[10];
    int top = -1, top2 = -1;
    int n, count, item;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    // Push elements into stack
    for(count = 0; count < n; count++) {
        scanf("%d", &item);
        if(top < 9) {
            top++;
            stack[top] = item;
        }
    }

    // Reverse stack
    for(count = top; count >= 0; count--) {
        if(top2 < 9) {
            top2++;
            reverse[top2] = stack[count];
        }
    }

    printf("Reversed Stack:\n");

    // Display reversed stack
    for(count = 0; count <= top2; count++) {
        if(top2 >= 0)
            printf("%d ", reverse[count]);
    }

    return 0;
}