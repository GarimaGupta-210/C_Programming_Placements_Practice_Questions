// Write a program to rotate an array by K position
#include <stdio.h>

#define MAX_N 1000

void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void rotate_left(int arr[], int n, int k) {
    k = k % n;
    if (k == 0) return;

    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    reverse(arr, 0, n - 1);
}

void rotate_right(int arr[], int n, int k) {
    k = k % n;
    if (k == 0) return;

    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

int main(void) {
    int n, k, choice;
    int arr[MAX_N];

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N) {
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; ++i) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k (positions to rotate): ");
    if (scanf("%d", &k) != 1 || k < 0) {
        return 1;
    }

    printf("Direction (1 = Left, 2 = Right): ");
    if (scanf("%d", &choice) != 1) {
        return 1;
    }

    if (choice == 2) {
        rotate_right(arr, n, k);
    } else {
        rotate_left(arr, n, k);
    }

    printf("\nRotated array:\n");
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
