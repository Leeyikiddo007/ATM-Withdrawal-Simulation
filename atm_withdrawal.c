#include <stdio.h>

int main() {
    // Declare and initialize balance
    float balance = 25000.00;
    float amount;

    // Ask user for withdrawal amount
    printf("Welcome to the ATM!\n");
    printf("Current Balance: %.2f\n", balance);
    printf("Enter withdrawal amount: ");
    scanf("%f", &amount);

    // Check if amount is positive
    if (amount > 0) {
        // Nested if to check if amount is within balance
        if (amount <= balance) {
            balance = balance - amount;
            printf("Withdrawal successful!\n");
            printf("Updated Balance: %.2f\n", balance);
        } else {
            printf("Insufficient balance.\n");
        }
    } else {
        printf("Invalid amount. Please enter a positive value.\n");
    }

    return 0;
}
