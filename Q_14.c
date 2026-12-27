// Given two sorted arrays n1 and n2 of size m and n respectively, return the median of the two sorted arrays in (O(log(m+n))) time
#include <limits.h>
#include <stdio.h>

#define MAX_N 1000

double find_median_sorted_arrays(int n1[], int m, int n2[], int n) {
    // Always binary search on the smaller array to keep time O(log(min(m, n)))
    if (m > n) {
        return find_median_sorted_arrays(n2, n, n1, m);
    }

    int low = 0, high = m;
    int half = (m + n + 1) / 2;

    while (low <= high) {
        int cut1 = low + (high - low) / 2;
        int cut2 = half - cut1;

        int left1  = (cut1 == 0) ? INT_MIN : n1[cut1 - 1];
        int right1 = (cut1 == m) ? INT_MAX : n1[cut1];

        int left2  = (cut2 == 0) ? INT_MIN : n2[cut2 - 1];
        int right2 = (cut2 == n) ? INT_MAX : n2[cut2];

        // Valid partition found
        if (left1 <= right2 && left2 <= right1) {
            if ((m + n) % 2 == 1) {
                return (left1 > left2) ? (double)left1 : (double)left2;
            }
            int max_left  = (left1 > left2) ? left1 : left2;
            int min_right = (right1 < right2) ? right1 : right2;
            return (max_left + min_right) / 2.0;
        }
        // Too many elements taken from n1 -> move cut1 left
        else if (left1 > right2) {
            high = cut1 - 1;
        }
        // Too few elements taken from n1 -> move cut1 right
        else {
            low = cut1 + 1;
        }
    }

    return 0.0; // Unreachable for valid sorted inputs
}

int main(void) {
    int m, n;
    int n1[MAX_N], n2[MAX_N];

    printf("Enter size of first sorted array (m): ");
    if (scanf("%d", &m) != 1 || m < 0 || m > MAX_N) {
        return 1;
    }
    if (m > 0) {
        printf("Enter %d sorted elements: ", m);
        for (int i = 0; i < m; ++i) {
            scanf("%d", &n1[i]);
        }
    }

    printf("Enter size of second sorted array (n): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N) {
        return 1;
    }
    if (n > 0) {
        printf("Enter %d sorted elements: ", n);
        for (int i = 0; i < n; ++i) {
            scanf("%d", &n2[i]);
        }
    }

    if (m + n == 0) {
        printf("Both arrays are empty.\n");
        return 1;
    }

    double median = find_median_sorted_arrays(n1, m, n2, n);
    printf("\nMedian: %.2f\n", median);

    return 0;
}
