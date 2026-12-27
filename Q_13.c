// Move all zeros to the end while maintaining the order of other elements.
#include <stdio.h>

#define MAX_N 1000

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

    // Two-pointer / write-index approach (in-place, preserves relative order)
    int write = 0;

    // Pass 1: Copy all non-zero elements forward
    for (int read = 0; read < n; ++read) {
        if (arr[read] != 0) {
            arr[write++] = arr[read];
        }
    }

    // Pass 2: Fill the remaining positions with 0
    while (write < n) {
        arr[write++] = 0;
    }

    printf("\nArray after moving zeros to the end:\n");
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
