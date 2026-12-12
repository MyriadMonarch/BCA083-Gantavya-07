#include <stdio.h>

int main (){
    float a,area,perimeter;

    printf("Enter radius of cirle: ");
    scanf("%f",&a);

    area = 3.14*a*a;
    perimeter = 2*3.14*a;

    printf("The area is %f",area);
    printf("The perimeter is %f",perimeter);

    return 0;

}