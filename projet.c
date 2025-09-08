#include <stdio.h>
#include <string.h>

int main() {
    char word[] = {'H','E','L','L','O','\0'};  
    char hidden[] = {'_','_','_','_','_','\0'}; 
    char guess;
    int i, correct = 0;

    printf("\n--- Guess the word ---\n");

    while (correct < 5) {
        printf("Word: %s\n", hidden);
        printf("Enter a character: ");
        scanf(" %c", &guess);  

        int found = 0;
        for (i = 0; i < 5; i++) {
            if (word[i] == guess && hidden[i] == '_') {
                hidden[i] = guess;  
                correct++;
                found = 1;
            }
        }

        if (found) {
            printf("Correct guess!\n");
        } else {
            printf("Wrong guess.\n");
        }
    }

    printf("Congratulations! The word is: %s\n", word);
    return 0;
}
