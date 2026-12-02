#include <stdio.h>
#include <stdbool.h>

int main()
{
    int nums[100], n, i;
    bool duplicate = false;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }


    for(i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(nums[i] == nums[j])
            {
                duplicate = true;
                break;
            }
        }

        if(duplicate)
            break;
    }

    if(duplicate)
        printf("true - Duplicate found");
    else
        printf("false - No duplicate found");

    return 0;
}
