#include <stdio.h>

int main()
{
    int nums[100], n, i, j;
    int count = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] == nums[j])
            {
                count++;
            }
        }
    }

    printf("Number of good pairs: %d", count);

    return 0;
}
