#include <stdio.h>

void swapByPointers(int *a, int *b);

int main() {
    int x, y;

    printf("Enter two integers (x and y): ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping: x = %d, y = %d\n", x, y);

    swapByPointers(&x, &y);

    printf("After swapping:  x = %d, y = %d\n", x, y);

    return 0;
}

void swapByPointers(int *a, int *b) {
    int temp;
    temp = *a;  
    *a = *b;    
    *b = temp;  
}
