#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 50000

int main(void) {
    int occurrences[13] = {0}; // indices 0–12, we'll use 2–12

    // Seed the random number generator
    srand(time(NULL));

    // Simulate rolling two dice ROLLS times
    for (int i = 0; i < ROLLS; i++) {
        int die1 = rand() % 6 + 1; // random number 1–6
        int die2 = rand() % 6 + 1; // random number 1–6
        int sum = die1 + die2;
        occurrences[sum]++;
    }

    // Print occurrences for sums 2–12
    for (int sum = 2; sum <= 12; sum++) {
        printf("%2d: %d\n", sum, occurrences[sum]);
    }

    return 0;
}