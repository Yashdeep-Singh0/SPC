#include <stdio.h>
int main(){
    float p,r,t;
    float SI;

    scanf("%f", &p);

    scanf("%f", &r);

    scanf("%f", &t);

    SI = (p*r*t)/100;

    printf("Simple intrest: %.2f", SI);
}