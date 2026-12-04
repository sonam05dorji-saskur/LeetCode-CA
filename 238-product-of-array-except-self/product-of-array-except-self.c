#include <stdio.h>

int main()
{
    int nums[100], ans[100];
    int n, i, right = 1;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

   
    ans[0] = 1;

    for(i = 1; i < n; i++)
    {
        ans[i] = ans[i - 1] * nums[i - 1];
    }
    for(i = n - 1; i >= 0; i--)
    {
        ans[i] = ans[i] * right;
        right = right * nums[i];
    }

    printf("Product except self: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", ans[i]);
    }

    return (0);
}
