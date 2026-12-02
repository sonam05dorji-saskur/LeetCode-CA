#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int result = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        int num = nums[i];
        int digits = 0;

        while(num > 0)
        {
            digits++;
            num = num / 10;
        }

        if(digits % 2 == 0)
        {
            result++;
        }
    }

    printf("Numbers with even digits: %d", result);

    return 0;
}
