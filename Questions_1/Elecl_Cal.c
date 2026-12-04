#include <stdio.h>
int main(){
    int unitconsumed;
    int billamount,surcharge;
    float totallbill;
    printf("Enter your units: ");
    scanf("%d", &unitconsumed);

    billamount = (unitconsumed<=100)?unitconsumed*2:
                (unitconsumed<=300)?100*2+(unitconsumed-100)*3:
                (unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
                (100*2+200*3+300*5+(unitconsumed-600)*7);
    
    surcharge = (billamount > 2000)?billamount*0.10 : 0;

    totallbill = billamount + surcharge + 100;

    printf("Your Total Bill: %.2f\n", totallbill);
}