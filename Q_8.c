//Write a program check a number is prime or not
// 1 do it by running the loop 1 to n
// 2. By running a loop 1 to n/2
// 3. By running the loop 1 to start(n)

// For good analysis take a very large number as an input. Use time.h header file do the analysis of time. You will understand the power of optimization 
#include <math.h>
#include <stdio.h>
#include <time.h>

// 1. Check from 1 to n (counts total divisors; prime has exactly 2)
int is_prime_1_to_n(long long n) {
    if (n <= 1) return 0;
    int count = 0;
    for (long long i = 1; i <= n; ++i) {
        if (n % i == 0) {
            count++;
        }
    }
    return (count == 2);
}

// 2. Check from 1 to n/2 (checks divisors up to half of n)
int is_prime_1_to_half(long long n) {
    if (n <= 1) return 0;
    for (long long i = 2; i <= n / 2; ++i) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

// 3. Check from 1 to sqrt(n)
int is_prime_1_to_sqrt(long long n) {
    if (n <= 1) return 0;
    long long limit = (long long)sqrt((double)n);
    for (long long i = 2; i <= limit; ++i) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    long long n;
    printf("Enter a large positive integer n: ");
    if (scanf("%lld", &n) != 1 || n < 0) {
        return 1;
    }

    clock_t start, end;
    double time1, time2, time3;
    int res1, res2, res3;

    // Method 1: 1 to n
    start = clock();
    res1 = is_prime_1_to_n(n);
    end = clock();
    time1 = (double)(end - start) / CLOCKS_PER_SEC;

    // Method 2: 1 to n/2
    start = clock();
    res2 = is_prime_1_to_half(n);
    end = clock();
    time2 = (double)(end - start) / CLOCKS_PER_SEC;

    // Method 3: 1 to sqrt(n)
    start = clock();
    res3 = is_prime_1_to_sqrt(n);
    end = clock();
    time3 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nResult: %lld is %s\n\n", n, res3 ? "PRIME" : "NOT PRIME");
    printf("1. Loop 1 to n       : %.6f seconds (%s)\n", time1, res1 ? "Prime" : "Not Prime");
    printf("2. Loop 1 to n/2     : %.6f seconds (%s)\n", time2, res2 ? "Prime" : "Not Prime");
    printf("3. Loop 1 to sqrt(n) : %.6f seconds (%s)\n", time3, res3 ? "Prime" : "Not Prime");

    return 0;
}
