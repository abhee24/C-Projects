#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int randomNumber, guess;
    int attempts = 0;
    srand(time(0));
    randomNumber = rand() % 101;
    printf("NUMBER GUESSING GAME ➤\n");
    printf("I have selected a number from 0 to 100.\n");
    printf("Can you guess the correct number?\n\n");
    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;
        if (guess == randomNumber)
        {
            printf("\nCongratulations! You guessed the correct number!\n");
            printf("Total attempts: %d\n", attempts);
        }
        else if (guess < randomNumber)
        {
            printf("Too low! Try a higher number.\n\n");
        }
        else
        {
            printf("Too high! Try a lower number.\n\n");
        }
    } while (guess != randomNumber);
    printf("\nThanks for playing!\n");
    return 0;
}