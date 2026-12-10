#include <stdio.h>

int main() {
    float num1, num2;
    float sum, diff, prod, div;

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;

    printf("\nAddition: %.2f + %.2f = %.2f\n", num1, num2, sum);
    printf("Subtraction: %.2f - %.2f = %.2f\n", num1, num2, diff);
    printf("Multiplication: %.2f * %.2f = %.2f\n", num1, num2, prod);

    if (num2 != 0) {
        div = num1 / num2;
        printf("Division: %.2f / %.2f = %.2f\n", num1, num2, div);
    } else {
        printf("Division: Error! Cannot divide by zero.\n");
    }

    return 0;
}
