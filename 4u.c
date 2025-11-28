#include <stdio.h>
#include <string.h>
#include <unistd.h>  

void printHeart(char *message) {
    int i, j;
    int len = strlen(message);
    int pos = 0;

    for (i = 0; i < 6; i++) {
        for (j = 0; j <= 6; j++) {
            if ((i == 0 && (j == 1 || j == 5)) ||
                (i == 1 && (j == 0 || j == 2 || j == 4 || j == 6)) ||
                (i == 2 && j != 3) ||
                (i == 3 && (j > 0 && j < 6)) ||
                (i == 4 && (j == 2 || j == 3 || j == 4)) ||
                (i == 5 && j == 3)) {

                if (pos < len) {
                    printf("%c ", message[pos]);
                    pos++;
                } else {
                    printf("  ");
                }
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}

int main() {
    char name[50];
    char message[100];
    char extraLine[100];

    printf("Enter her name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0; 

    snprintf(message, sizeof(message), "Hi %s :) You're amazing!", name);
    snprintf(extraLine, sizeof(extraLine), "Hey %s, wanna grab coffee sometime?", name);

    printf("\n\n");
    printHeart(message);
    printf("\n");

    
    printf("\nTyping a message just for %s:\n", name);
    for (int i = 0; i < strlen(extraLine); i++) {
        printf("%c", extraLine[i]);
        fflush(stdout);
        usleep(100000); 
    }
    printf("\n\n");

    return 0;
}

