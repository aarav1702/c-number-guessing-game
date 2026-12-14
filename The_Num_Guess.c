#include <stdio.h>
#include <stdlib.h> // for getting rand() and srand()
#include <time.h>   // for time()

int main() {
    // Seed the random number generator using the current time
    srand(time(0));

    // to generate a random number between 1 and 100
    int random_num = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;
    do //will run ATLEAST one time (do while speciality)
    {
        printf("Guess the number: ");
        scanf("%d", &guessed);
        if (guessed > random_num){
            printf("Lower number please!\n");
        }
        else if (guessed < random_num){
            printf("Higher number please!\n");
        }
        no_of_guesses++;
    } 
    while (guessed != random_num);

    printf("\n< C O N G R A T U L A T I O N S >\n");
    printf("You guessed the number in %d guesses\n", no_of_guesses);
    return 0;
}