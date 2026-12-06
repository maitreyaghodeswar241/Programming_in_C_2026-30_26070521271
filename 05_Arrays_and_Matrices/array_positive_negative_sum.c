
#include <stdio.h>

#define MAX_SIZE 100

int main()
{
    int n;
    int sum = 0, neg = 0;

    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_SIZE)
    {
        printf("Invalid input\n");
        return 1;
    }

    int arr[MAX_SIZE];

    // Input array elements
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input\n");
            return 1;
        }

        // Calculate positive and negative sums
        if (arr[i] > 0)
        {
            sum += arr[i];
        }
        else if (arr[i] < 0)
        {
            neg += arr[i];
        }
    }

    // Display the results
    printf("%d\n", sum);
    printf("%d\n", neg);

    return 0;
}