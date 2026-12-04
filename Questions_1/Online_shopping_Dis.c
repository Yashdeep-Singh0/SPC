#include <stdio.h>
int main(){
    
    long purchaseamount;
    int coupon , ispremium;
    int percentdiscountamount;
    int premiumdiscont;
    int coupondiscount;
    int maxdiscount;
    long totalbill;

    printf("Enter the purchase amount: ");
    scanf("%ld", &purchaseamount);

    printf("Is coustomer Premium(1=yes , 0=no): ");
    scanf("%d", &ispremium);

    printf("Did Customer have Coupon(1=yes , 0=no): ");
    scanf("%d", &coupon);

    percentdiscountamount = (purchaseamount >= 10000) ? (purchaseamount * 0.2):
                        (purchaseamount >= 5000) ? (purchaseamount * 0.15):
                        (purchaseamount >= 2000) ? (purchaseamount * 0.1):
                        (purchaseamount * 0.05);

    premiumdiscont = (ispremium == 1) ? (ispremium = (purchaseamount * 0.05)):
                    (ispremium = (purchaseamount * 0));

    coupondiscount = (coupon == 1) ? 500 : 0;

    maxdiscount = (percentdiscountamount +premiumdiscont +coupondiscount);
    maxdiscount = (maxdiscount >= purchaseamount * 0.25)
                    ? purchaseamount * 0.25
                    : maxdiscount;

    totalbill = purchaseamount - maxdiscount;

    printf("Your Total Bill is: %ld", totalbill);
}