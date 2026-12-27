// Write a program  to print the first duplicate from an array #include <stdio.h>

#define MAX_N 100

int main(void) {
    int n;
    int arr[MAX_N];

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N) {
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; ++i) {
        scanf("%d", &arr[i]);
    }

    int found = 0;
    int first_duplicate = 0;

    // Earliest repeated occurrence (e.g., [4, 2, 4, 5, 2] -> 4)
    for (int i = 0; i < n && !found; ++i) {
        for (int j = 0; j < i; ++j) {
            if (arr[i] == arr[j]) {
                first_duplicate = arr[i];
                found = 1;
                break;
            }
        }
    }

    if (found) {
        printf("First duplicate element: %d\n", first_duplicate);
    } else {
        printf("No duplicate element found.\n");
    }

    return 0;
}
