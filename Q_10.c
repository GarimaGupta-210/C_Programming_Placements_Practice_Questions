// Write a program to print the frequency of all vowels present in the string.
#include <stdio.h>
#define MAX_LEN 1000

int main(void) {
    char str[MAX_LEN];
    int freq[5] = {0}; // 0: a, 1: e, 2: i, 3: o, 4: u

    printf("Enter a string: ");
    if (fgets(str, MAX_LEN, stdin) == NULL) {
        return 1;
    }

    for (int i = 0; str[i] != '\0'; ++i) {
        char ch = str[i];

        // Convert uppercase letters to lowercase manually
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + ('a' - 'A');
        }

        switch (ch) {
            case 'a': freq[0]++; break;
            case 'e': freq[1]++; break;
            case 'i': freq[2]++; break;
            case 'o': freq[3]++; break;
            case 'u': freq[4]++; break;
            default: break;
        }
    }

    printf("\nVowel frequencies:\n");
    printf("a: %d\n", freq[0]);
    printf("e: %d\n", freq[1]);
    printf("i: %d\n", freq[2]);
    printf("o: %d\n", freq[3]);
    printf("u: %d\n", freq[4]);

    return 0;
}
