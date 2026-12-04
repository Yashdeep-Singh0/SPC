#include <stdio.h>
int main(){
    long balance,amount;
    int Validation;

    printf("Enter the Account Balance: ");
    scanf("%ld", &balance);

    printf("Enter The Amount: ");
    scanf("%ld", &amount);

    Validation = (amount > 0) &&
                    (amount % 500 == 0) &&
                    (amount <= balance) &&
                    ((balance - amount) >= 500) &&
                    ((amount <= 20000));

    printf("%s\n", Validation ? "Approved" : "Rejected");

    return 0;
}