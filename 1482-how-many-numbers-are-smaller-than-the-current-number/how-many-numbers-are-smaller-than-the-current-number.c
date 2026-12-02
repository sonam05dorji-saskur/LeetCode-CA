include <stdio.h>

int main()
{
    int nums[100], ans[100];
    int n, i, j, count;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = 0; j < n; j++)
        {
            if(nums[j] < nums[i])
            {
                count++;
            }
        }

        ans[i] = count;
    }

    printf("Output array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", ans[i]);
    }

    return 0;
}
