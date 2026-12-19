#include <stdio.h>

int main (){
    float days,weeks,months,years;
    printf("Enter number of days: ");
    scanf("%f",&days);
    weeks = days/7;
    months = days/30;
    years = days/365;
    printf("The number of weeks is %f\n",weeks);
    printf("The number of months is %f\n",months);
    printf("The number of years is %f",years);

    return 0;

}