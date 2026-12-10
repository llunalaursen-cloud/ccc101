/*
 * Name: Whrestlei A. Querol
 * Section: B182.1
 * CCC101 - Question 1: One-Dimensional Arrays
 *
 * Reads 6 quiz scores, then prints sum, average (2 dp),
 * highest/lowest with indices, and count above average.
 */

#include <stdio.h>
#define SIZE 6

int main(void) {
    int scores[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int aboveAverage = 0;
    double average;

    /* Read the scores */
    printf("Enter %d scores: ", SIZE);
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
    }

    /* Sum */
    for (int i = 0; i < SIZE; i++) {
        sum += scores[i];
    }

    /* Average: cast to double so decimals are not dropped */
    average = (double)sum / SIZE;

    /* Highest and lowest, tracking indices */
    highest = scores[0];
    lowest = scores[0];

    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }
    }

    /* Count scores strictly above the average */
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) {
            aboveAverage++;
        }
    }

    /* Output */
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", aboveAverage);

    return 0;
}