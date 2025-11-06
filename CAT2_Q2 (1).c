

#include <stdio.h>

int main() {
    float hours, wage, grossPay, tax, netPay;

    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &wage);

    
    if (hours <= 40) {
        grossPay = hours * wage;
    } else {
        grossPay = (40 * wage) + ((hours - 40) * wage * 1.5);
    }

    if (grossPay <= 600) {
        tax = grossPay * 0.15;
    } else {
        tax = (600 * 0.15) + ((grossPay - 600) * 0.20);
    }

    netPay = grossPay - tax;

    printf("\nGross Pay: $%.2f", grossPay);
    printf("\nTaxes: $%.2f", tax);
    printf("\nNet Pay: $%.2f\n", netPay);

    return 0;
}