#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d (Quotient)\n", a / b);
        printf("a %% b = %d (Remainder)\n", a % b);
    } else {
        printf("Division and Modulus by zero not possible.\n");
    }

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 0 && b > 0) [AND] : %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b > 0) [OR]  : %d\n", (a > 0 || b > 0));
    printf("!(a == b)        [NOT] : %d\n", !(a == b));

    return 0;
}
