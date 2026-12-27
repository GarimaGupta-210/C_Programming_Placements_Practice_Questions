// Write a program to find the sum of 1 to n using recursion and also iteration.  Use the time.h header file and analyse the difference in time.
#include <stdio.h>
#include <time.h>

// Iterative function
long long sum_iterative(int n) {
    long long sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i;
    }
    return sum;
}

// Recursive function
long long sum_recursive(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + sum_recursive(n - 1);
}

int main(void) {
    int n;
    printf("Enter a positive integer n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    clock_t start, end;
    double iter_time, rec_time;

    // Measure iterative approach
    start = clock();
    long long iter_result = sum_iterative(n);
    end = clock();
    iter_time = (double)(end - start) / CLOCKS_PER_SEC;

    // Measure recursive approach
    start = clock();
    long long rec_result = sum_recursive(n);
    end = clock();
    rec_time = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nIterative sum: %lld | Time taken: %.6f seconds\n", iter_result, iter_time);
    printf("Recursive sum: %lld | Time taken: %.6f seconds\n", rec_result, rec_time);
    printf("Time difference (Recursive - Iterative): %.6f seconds\n", rec_time - iter_time);

    return 0;
}
