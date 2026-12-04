#include <stdio.h>

int main()
{
    int nums[100], ans[200];
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        ans[i] = nums[i];
        ans[i + n] = nums[i];
    }

    printf("Concatenated array: ");
    for(i = 0; i < 2 * n; i++)
    {
        printf("%d ", ans[i]);
    }

    return (0);
}
