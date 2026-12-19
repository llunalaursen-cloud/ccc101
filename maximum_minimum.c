#include "stdio.h"

int maximum (int whrestlei []) {
    int max = whrestlei [0];
    for (int i = 1; i < 10; i++) {
        if (whrestlei [i] > max) {
            max = whrestlei [i];
        }
    }
    return max;
}

int minimum (int whrestlei []) {
    int min = whrestlei [0];
    for (int i = 1; i < 10; i++) {
        if (whrestlei [i] < min) {
            min = whrestlei [i];
        }
    }
    return min; 
}

int main () {
    int whrestlei [10] = {44,66,77,11,22,33,90,99,23,96};

    printf ("\nMaximum number is: %d", maximum (whrestlei));
    printf ("\nMinimum number is: %d", minimum (whrestlei));
    printf ("\n");
    return 0;
}