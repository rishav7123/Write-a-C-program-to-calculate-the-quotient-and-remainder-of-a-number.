//Write a ‘C’ program to calculate the quotient and remainder of a number.
#include<stdio.h>
int main(){
    int dividend, divisor, quotient, remainder;
    printf("Enter dividend: ");
    scanf("%d",&dividend);

    printf("Enter divisor: ");
    scanf("%d", &divisor);

    quotient = dividend / divisor;
    remainder = dividend % divisor;

    printf("Quotient is: %d\n", quotient);
    printf("Remainder is: %d\n", remainder);

    return 0;
}