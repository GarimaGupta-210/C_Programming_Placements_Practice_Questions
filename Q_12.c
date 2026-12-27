// Given a string, find the first character that appears only once.
#include <stdio.h>

#define MAX_LEN 1000
#define ASCII_SIZE 256

int main(void) {
    char str[MAX_LEN];
    int freq[ASCII_SIZE] = {0};

    printf("Enter a string: ");
    if (fgets(str, MAX_LEN, stdin) == NULL) {
        return 1;
    }

    // Pass 1: Count frequency of every character (ignore trailing newline)
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; ++i) {
        unsigned char ch = (unsigned char)str[i];
        freq[ch]++;
    }

    // Pass 2: Find the first character with frequency == 1
    int found = 0;
    char result = '\0';

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; ++i) {
        unsigned char ch = (unsigned char)str[i];
        if (freq[ch] == 1) {
            result = str[i];
            found = 1;
            break;
        }
    }

    if (found) {
        printf("First non-repeating character: %c\n", result);
    } else {
        printf("No non-repeating character found.\n");
    }

    return 0;
}
