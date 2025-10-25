#include<stdio.h>
#include<ctype.h>
int main() {
    char words[3][10];
    int vowelCount = 0;
    printf("Enter 3 words (each up to 9 characters):\n");
    
    for(int i = 0; i < 3; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", words[i]);
    }
    printf("\n2D Character Array:\n");

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 10; j++) {
            if(words[i][j] == '\0') {
                break;
            }
            printf("%c ", words[i][j]);
            char currentChar = toupper(words[i][j]);

            if(currentChar == 'A' || currentChar == 'E' || currentChar == 'I' || currentChar == 'O' || currentChar == 'U') {
                vowelCount++;
            }
        }
        printf("\n");
    }
    printf("\nTotal number of vowels: %d\n", vowelCount);
    return 0;
}