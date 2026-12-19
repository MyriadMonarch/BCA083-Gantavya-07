#include <stdio.h>

int main (){
    int a,b,area,perimeter;

    printf("Enter length and bredth of rectangle: ");
    scanf("%d %d",&a,&b);

    area = a*b;
    perimeter = 2*(a+b);

    printf("The area is %d",area);
    printf("The perimeter is %d",perimeter);

    return 0;

}