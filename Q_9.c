// Program to count number of characters, words in the string without using inbuilt function. What is the time and space complexity of your code
#include <stdio.h>

#define MAX_LEN 1000

int main(void) {
    char str[MAX_LEN];
    int chars = 0;
    int words = 0;
    int in_word = 0;  // 0 = currently outside a word, 1 = inside a word

    printf("Enter a string: ");
    if (fgets(str, MAX_LEN, stdin) == NULL) {
        return 1;
    }

    for (int i = 0; str[i] != '\0'; ++i) {
        char ch = str[i];

        // Ignore the trailing newline added by fgets()
        if (ch == '\n') {
            break;
        }

        chars++;

        // Check for whitespace manually (no inbuilt isspace())
        if (ch == ' ' || ch == '\t' || ch == '\r') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    printf("\nNumber of characters (including spaces): %d\n", chars);
    printf("Number of words: %d\n", words);

    return 0;
}
