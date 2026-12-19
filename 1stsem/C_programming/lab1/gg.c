#include <stdio.h>

int main (){
    float a,b,temp;
    printf("Enter first number:");
    scanf("%d ",&a);

    printf("Enter second number:");
    scanf("%d ",&b);

    temp=a;
    a=b;
    b=temp;
    printf("The first number is %f",a);
    printf("The second number is %f",b);

    return 0;

}