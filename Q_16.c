// Given an integer array nums, find the contiguous subarray that has the largest product and return that product.
#include <stdio.h>

#define MAX_N 1000

long long max_product_subarray(int nums[], int n) {
    long long cur_max = nums[0];
    long long cur_min = nums[0];
    long long result  = nums[0];

    for (int i = 1; i < n; ++i) {
        long long x = nums[i];

        // A negative number flips the largest product into the smallest (and vice versa)
        if (x < 0) {
            long long temp = cur_max;
            cur_max = cur_min;
            cur_min = temp;
        }

        // Either start fresh at x or extend the previous subarray
        cur_max = (x > cur_max * x) ? x : cur_max * x;
        cur_min = (x < cur_min * x) ? x : cur_min * x;

        if (cur_max > result) {
            result = cur_max;
        }
    }

    return result;
}

int main(void) {
    int n;
    int nums[MAX_N];

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N) {
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; ++i) {
        scanf("%d", &nums[i]);
    }

    long long ans = max_product_subarray(nums, n);
    printf("\nMaximum product subarray: %lld\n", ans);

    return 0;
}
