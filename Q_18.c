// Given arrival and departure times, find the minimum number of platforms required
// Arrival:   [900, 940, 950, 1100, 1500, 1800]
// Departure: [910, 1200, 1120, 1130, 1900, 2000]
// Output: 3

#include <stdio.h>

int main()
{
    int arrival[] = {900, 940, 950, 1100, 1500, 1800};
    int departure[] = {910, 1200, 1120, 1130, 1900, 2000};

    int n = 6;
    int i, j;
    int platforms = 0;
    int maxPlatforms = 0;

    // Sort arrival times
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(arrival[i] > arrival[j])
            {
                int temp = arrival[i];
                arrival[i] = arrival[j];
                arrival[j] = temp;
            }
        }
    }

    // Sort departure times
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(departure[i] > departure[j])
            {
                int temp = departure[i];
                departure[i] = departure[j];
                departure[j] = temp;
            }
        }
    }

    i = 0;
    j = 0;

    while(i < n && j < n)
    {
        if(arrival[i] <= departure[j])
        {
            platforms++;
            i++;

            if(platforms > maxPlatforms)
                maxPlatforms = platforms;
        }
        else
        {
            platforms--;
            j++;
        }
    }

    printf("Minimum platforms required = %d", maxPlatforms);

    return 0;
}
