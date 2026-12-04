#include <stdio.h>
int main(){

    long currentbalance;
    long purchaseamount;
    float cashback;
    float finalbalance;

    printf("Enter Your Account Balance: ");
    scanf("%ld", &currentbalance);

    printf("Enter Your Purchase Amount: ");
    scanf("%ld", &purchaseamount);

    ((purchaseamount > 0) &&
        (purchaseamount <= currentbalance) &&
        (purchaseamount % 50 == 0))
        ?
        (
            cashback = (purchaseamount >= 5000) ? (purchaseamount * 0.1):
                        (purchaseamount >= 2000) ? (purchaseamount * 0.05):
                        (purchaseamount * 0.02),

            finalbalance = (currentbalance - purchaseamount) + cashback,

            printf("Your Final Balance is: %0.2f\n", finalbalance)
        ):
    printf("Invalid Transaction \n");

    return 0;
}