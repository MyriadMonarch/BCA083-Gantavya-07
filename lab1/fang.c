#include <stdio.h>

int main (){
    int a,b,sum,diff,pro,quo;

    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);

    sum=a+b;
    diff=a-b;
    pro=a*b;
    quo=a/b;

    printf("The sum is %d",sum);
    printf("The difference is %d",diff);
    printf("The product is %d",pro);
    printf("The quotient is %d",quo);

    return 0;

}