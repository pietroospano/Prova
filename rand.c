#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess;
    srand((unsigned)time(NULL));
    secret = rand() % 100 + 1;

    printf("Guess the number (1-100): ");
    while (1) {
        scanf("%d", &guess);
        if (guess < secret) {
            printf("Too low. Try again: ");
        } else if (guess > secret) {
            printf("Too high. Try again: ");
        } else {
            printf("Correct! The number was %d.\n", secret);
            break;
        }
    }
    return 0;
}
