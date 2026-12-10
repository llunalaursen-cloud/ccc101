/*
 * Name: Whrestlei A. Querol
 * Section: B182.1
 * CCC101 - Question 4: Pointers and Memory Fundamentals
 *
 * Demonstrates a swap function using pointers and prints an address.
 */

#include <stdio.h>

/* Swap two integers through their addresses */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before: x=%d y=%d\n", x, y);

    swap(&x, &y);   /* pass addresses, not values */

    printf("After:  x=%d y=%d\n", x, y);

    /* Print the address of x; cast to void* for %p */
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}