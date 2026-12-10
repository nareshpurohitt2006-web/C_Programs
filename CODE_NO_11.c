#include <stdio.h>

int main() {
    int choice;

    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        long long binary, temp;
        int decimal = 0, base = 1, rem;

        printf("Enter a binary number: ");
        scanf("%lld", &binary);
        temp = binary;

        while (temp > 0) {
            rem = temp % 10;              
            decimal = decimal + rem * base; 
            temp = temp / 10;             
            base = base * 2;              
        }
        printf("Decimal equivalent of %lld = %d\n", binary, decimal);
    } 
    else if (choice == 2) {
        int decimal, temp;
        long long binary = 0, place = 1;

        printf("Enter a decimal number: ");
        scanf("%d", &decimal);
        temp = decimal;

        while (temp > 0) {
            int rem = temp % 2;           
            binary = binary + rem * place; 
            temp = temp / 2;              
            place = place * 10;           
        }
        printf("Binary equivalent of %d = %lld\n", decimal, binary);
    } 
    else {
        printf("Invalid choice! Please select 1 or 2.\n");
    }

    return 0;
}
