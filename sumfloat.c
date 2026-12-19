#include <stdio.h>

int main (void) {
    float whrestlei, querol, sum;

    printf("Enter first real number: ");
    scanf("%f", &whrestlei);
    printf("Enter second real number:");
    scanf("%f", &querol);
    
    sum = whrestlei + querol;
    printf("The sum of %.2f\n", sum);

    return 0;
}