// Given an unsorted integer array nums, return the smallest missing positive integer. You must implement an algorithm that runs in O(N) time and uses O(1) auxiliary space.
#include <stdio.h>

#define MAX_N 1000

int first_missing_positive(int nums[], int n) {
    // Place each positive number x (where 1 <= x <= n) at index x - 1
    for (int i = 0; i < n; ++i) {
        while (nums[i] >= 1 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
            int correct_idx = nums[i] - 1;
            int temp = nums[i];
            nums[i] = nums[correct_idx];
            nums[correct_idx] = temp;
        }
    }

    // First index where nums[i] != i + 1 gives the missing positive
    for (int i = 0; i < n; ++i) {
        if (nums[i] != i + 1) {
            return i + 1;
        }
    }

    // If 1..n are all present, the smallest missing positive is n + 1
    return n + 1;
}

int main(void) {
    int n;
    int nums[MAX_N];

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N) {
        return 1;
    }

    if (n > 0) {
        printf("Enter %d elements: ", n);
        for (int i = 0; i < n; ++i) {
            scanf("%d", &nums[i]);
        }
    }

    int ans = first_missing_positive(nums, n);
    printf("\nSmallest missing positive integer: %d\n", ans);

    return 0;
}
