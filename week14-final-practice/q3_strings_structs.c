/*
 * Name: [Your Name]
 * Section: [Your Section]
 * CCC101 - Question 3: Strings, Characters, and Structures
 *
 * Works with an array of Student structs: prints names with lengths,
 * finds the top scorer, and searches by name using fgets/strcmp.
 */

#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int score;
};

int main(void) {
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };
    int n = 3;

    /* 1. Print each student with name length and score */
    for (int i = 0; i < n; i++) {
        printf("%d. %s (%d letters) - %d\n",
               i + 1,
               list[i].name,
               (int)strlen(list[i].name),
               list[i].score);
    }

    /* 2. Find and print the highest scorer */
    int topIndex = 0;
    for (int i = 1; i < n; i++) {
        if (list[i].score > list[topIndex].score) {
            topIndex = i;
        }
    }
    printf("Top scorer: %s with %d\n",
           list[topIndex].name, list[topIndex].score);

    /* 3. Ask for a name with fgets and strip the newline */
    char search[30];
    printf("Enter a name to search: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';

    /* 4. Look up the name with strcmp */
    int found = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].name, search) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("%s is on the list, score %d\n",
               list[found].name, list[found].score);
    } else {
        printf("%s not found\n", search);
    }

    return 0;
}