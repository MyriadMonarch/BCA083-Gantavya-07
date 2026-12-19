#include <stdio.h>

int main (){
    float P,T,R,SI;
    printf("Enter principal amount: ");
    scanf("%f",&P);
    printf("Enter time: ");
    scanf("%f",&T);
    printf("Enter rate of interest: ");
    scanf("%f",&R);
    SI = (P * T * R) / 100;
    printf("The simple interest is %f",SI);
    return 0;

}