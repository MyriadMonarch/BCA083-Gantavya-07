#include <stdio.h>

int main (){
    int num1,square,cube;
    printf("Enter a number: ");
    scanf("%d",&num1);
    square = num1*num1; 
    cube = num1*num1*num1;
    printf("The square of the number is %d\n",square);
    printf("The cube of the number is %d",cube);

    return 0;

}