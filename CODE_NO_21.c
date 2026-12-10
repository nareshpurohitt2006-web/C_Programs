#include <stdio.h>

int findMax(int a, int b);
int findMin(int a, int b);

int main() {
    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nMaximum = %d\n", findMax(num1, num2));
    printf("Minimum = %d\n", findMin(num1, num2));

    return 0;
}

int findMax(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int findMin(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}