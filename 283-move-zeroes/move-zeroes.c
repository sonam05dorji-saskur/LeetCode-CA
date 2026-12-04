#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int pos = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

 
    for(i = 0; i < n; i++)
    {
        if(nums[i] != 0)
        {
            nums[pos] = nums[i];
            pos++;
        }
    }
    while(pos < n)
    {
        nums[pos] = 0;
        pos++;
    }

    printf("Array after moving zeros: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", nums[i]);
    }

    return (0);
}
