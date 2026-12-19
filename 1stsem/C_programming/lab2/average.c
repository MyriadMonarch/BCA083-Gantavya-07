#include <stdio.h>

int main (){
    float num1,num2,num3,num4,num5,average;

    printf("Enter first number: ");
    scanf("%f",&num1);

    printf("Enter second number: ");
    scanf("%f",&num2);

    printf("Enter third number: ");
    scanf("%f",&num3);

    printf("Enter fourth number: ");
    scanf("%f",&num4);

    printf("Enter fifth number: ");
    scanf("%f",&num5);

    average = (num1 + num2 + num3 + num4 + num5) / 5;

    printf("The average is %f",average);

    return 0;

}