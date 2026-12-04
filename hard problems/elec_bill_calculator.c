#include <stdio.h>
int main(){
    int units;
    int bill;

    printf("Enter total units: ");
    scanf("%d", &units);

    bill = (units <= 100) ? (units * 2):
            (units <= 200) ? (2*100 + (units - 100) *3) :
            (units <= 300) ? ((2*100 + 3*100) + (units - 200)*5) :
            ((2*100 + 3*100) + (units - 200)*5) + 100;

    printf("Your Total Bill is: %d", bill);
}