// An ATM allows a customer to withdraw money only if:
// PIN is 1234
// Amount is a multiple of ?500
// Amount does not exceed ?20,000
// Account balance is sufficient
// Write a C program to validate the withdrawal and display the appropriate message.

#include <stdio.h>
int main(){
    int pin, amount, accountbalance;
    int valdiation;
    printf("Enter Account Pin: "); 
    scanf("%d", &pin);

    printf("Enter Account Balance: ");
    scanf("%d", &accountbalance);

    printf("Enter Amount to Withdraw: ");
    scanf("%d", &amount);

    (pin != 1234) ?
    printf("Invalid PIN") :
    (amount % 500 != 0) ?
    printf("Invalid Amount") :
    (amount > 20000) ?
    printf("Daily Limit Exceeded") :
    (amount > accountbalance) ?
    printf("Insufficient Balance") :
    printf("Withdrawal Successful");

}