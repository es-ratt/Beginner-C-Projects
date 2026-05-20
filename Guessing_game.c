#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int random, guess;
    int on_of_guess = 0;
    srand(time(NULL));

    printf("Welcome to the world of Guessing Numbers.\n");
    random = rand() % 100 + 1;

    do
    {
        printf("\nPlease enter your Guess between (1 to 100): ");
        scanf("%d", &guess);
        on_of_guess++;

        if (guess < random)
        {
            printf("Guess a larger number.\n");
        }
        else if (guess > random)
        {
            printf("Guess a smaller number.\n");
        }
        else
        {
            printf("\nCongratulation !!! You have successfully guessed the number in %d attempts.", on_of_guess);
        }
    }

    while (guess != random);

    printf("\nBye Bye, Thanks for playing.");
    printf("\nDeveloped by: esratjhahann.");

    return 0;
}