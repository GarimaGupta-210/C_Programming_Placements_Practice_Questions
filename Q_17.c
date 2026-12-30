//Find the maximum sum rectangle in a 2D matrix.

#include <stdio.h>

int main()
{
    int a[10][10];
    int r, c, i, j, k;
    int maxSum = -999999;
    int sum[10], currentSum;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
            sum[j] = 0;

        for(j = i; j < c; j++)
        {
            for(k = 0; k < r; k++)
                sum[k] += a[k][j];

            currentSum = sum[0];

            int temp = sum[0];

            for(k = 1; k < r; k++)
            {
                if(temp + sum[k] > sum[k])
                    temp = temp + sum[k];
                else
                    temp = sum[k];

                if(temp > currentSum)
                    currentSum = temp;
            }

            if(currentSum > maxSum)
                maxSum = currentSum;
        }
    }

    printf("Maximum Sum Rectangle = %d\n", maxSum);

    return 0;
}
