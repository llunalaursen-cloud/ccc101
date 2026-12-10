/*
 * Name: Whrestlei A. Querol
 * Section: B182.1
 * CCC101 - Question 2: Applied Array Processing
 *
 * Demonstrates linearSearch and bubbleSort on a fixed array.
 */

#include <stdio.h>

/* Return index of target, or -1 if not found */
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}

/* Sort ascending using bubble sort */
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

/* Helper to print an array */
void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
}

int main(void) {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target;
    int index;

    printf("Original: ");
    printArray(data, n);

    printf("Enter a number to search: ");
    scanf("%d", &target);

    /* Search BEFORE sorting so the index matches the original array */
    index = linearSearch(data, n, target);
    if (index != -1) {
        printf("Found %d at index %d\n", target, index);
    } else {
        printf("%d not found\n", target);
    }

    bubbleSort(data, n);

    printf("Sorted: ");
    printArray(data, n);

    return 0;
}