// Guess The Number Game
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0)); // random number generator
    int ran_num, user_num, i= 1;

    ran_num = rand() % 100 + 1; // Random number between 1 and 100

    printf("Guess the number (between 1 to 100)\n");
    scanf("%d", &user_num);

    while (ran_num != user_num) {
        if (ran_num < user_num) { 
            printf("Too high! Try again.\n");
        } else { 
            printf("Too low! Try again.\n");
        }
        scanf("%d", &user_num);
        i++;
    }

    printf("\nYou win!\n");
    printf("You guessed the number in %d attempts.\n", i);

    return 0;
}

