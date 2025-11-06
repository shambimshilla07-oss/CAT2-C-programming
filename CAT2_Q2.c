/* JOSECK SHAMBI MSHILLA 
CT101/G/26417/25*/


#include <stdio.h>

int main() {
    float hours, wage, grossPay, taxes, netPay;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &wage);

    // Calculate gross pay
    if (hours <= 40) {
        grossPay = hours * wage;
    } else {
        grossPay = 40 * wage + (hours - 40) * wage * 1.5;
    }

    // Calculate taxes
    if (grossPay <= 600) {
        taxes = 0.15 * grossPay;
    } else {
        taxes = 0.15 * 600 + 0.20 * (grossPay - 600);
    }

    // Net pay
    netPay = grossPay - taxes;

    // Output results
    {
    
    printf("Gross Pay:%.2f\n", grossPay);
    
    printf("Taxes:%.2f\n",taxes);
    
    
   printf("Net Pay: $%.2f\n", netPay);
}
    return 0;

}

