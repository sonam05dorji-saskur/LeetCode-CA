#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int total, sum = 0, missing;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    total = n * (n + 1) / 2;


    for(i = 0; i < n; i++)
    {
        sum = sum + nums[i];
    }

    missing = total - sum;

    printf("Missing number: %d", missing);

    return (0);
}
