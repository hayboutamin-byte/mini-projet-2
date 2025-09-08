#include <stdio.h>

int main() {
    char word[] = "HELLO";   
    char guess;              
    int i, found = 0;


    printf("\n--- Guessing word ---\n");
    printf("Guess a character in the word: ");
    scanf(" %c", &guess);

    for (i = 0; word[i] != '\0'; i++) {
        if (word[i] == guess) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Yes, '%c' is in the word!\n", guess);
    } else {
        printf("Sorry, '%c' is not in the word.\n", guess);
    }

    return 0;
}

