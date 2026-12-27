// Question 5 Write a program to arrange all strings in lexographical order? Input n strings and get the output
#include <stdio.h>
#include <string.h>
#define MAX_N 100    // Maximum number of strings
#define MAX_LEN 256  // Maximum length of each string

int main(void) // It declares the starting function of a C program that takes no arguments (void) and returns an integer (int) status code to the operating system.
{
    int n;
    char strings[MAX_N][MAX_LEN];
    char temp[MAX_LEN];

    printf("Enter number of strings: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N) {
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        scanf("%255s", strings[i]);
    }

    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (strcmp(strings[j], strings[j + 1]) > 0) {
                strcpy(temp, strings[j]);
                strcpy(strings[j], strings[j + 1]);
                strcpy(strings[j + 1], temp);
            }
        }
    }

    printf("\nStrings in lexicographical order:\n");
    for (int i = 0; i < n; ++i) {
        printf("%s\n", strings[i]);
    }

    return 0;
}
