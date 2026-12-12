#include <stdio.h>

int main (){
    float a,b;
    printf("Enter the temperature in celsius: ");
    scanf("%f", a);
    
    b= (a*9/5)+32;

    printf("The temperatue is %f fahrenheit",b);

    return 0;

}