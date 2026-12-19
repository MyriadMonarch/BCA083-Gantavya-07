#include <stdio.h>

int main (){
    float marks1,marks2,marks3,marks4,marks5,total,average,percentage,full_marks;
    full_marks = 100;


    printf("Enter marks of subject 1: ");
    scanf("%f",&marks1);
    printf("Enter marks of subject 2: ");
    scanf("%f",&marks2);
    printf("Enter marks of subject 3: ");
    scanf("%f",&marks3);
    printf("Enter marks of subject 4: ");
    scanf("%f",&marks4);
    printf("Enter marks of subject 5: ");
    scanf("%f",&marks5);


    total = marks1 + marks2 + marks3 + marks4 + marks5;
    average = total / 5;
    percentage = (total / (full_marks * 5)) * 100;
    printf("The total marks is %f\n",total);
    printf("The average marks is %f\n",average);
    printf("The percentage is %f",percentage);

    return 0;

}