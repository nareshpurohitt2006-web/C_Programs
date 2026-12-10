#include <stdio.h>

int main() {
    int units;
    float amount = 0.0, total_bill = 0.0;
    float meter_charge = 50.0;
    
    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        amount = units * 3.50;
    } 
    else if (units <= 200) {
        amount = (100 * 3.50) + ((units - 100) * 5.00);
    } 
    else if (units <= 300) {
        amount = (100 * 3.50) + (100 * 5.00) + ((units - 200) * 7.50);
    } 
    else {
        amount = (100 * 3.50) + (100 * 5.00) + (100 * 7.50) + ((units - 300) * 10.00);
    }

    total_bill = amount + meter_charge;

    printf("\n--- Electricity Bill ---\n");
    printf("Units Consumed : %d\n", units);
    printf("Energy Charges : Rs. %.2f\n", amount);
    printf("Meter Charge   : Rs. %.2f\n", meter_charge);
    printf("Total Bill     : Rs. %.2f\n", total_bill);

    return 0;
}