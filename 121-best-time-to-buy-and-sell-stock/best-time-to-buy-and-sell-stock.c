#include <stdio.h>

int main()
{
    int prices[100], n, i;
    int minPrice, profit = 0;

    printf("Enter the number of days: ");
    scanf("%d", &n);

    printf("Enter stock prices: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &prices[i]);
    }

    minPrice = prices[0];

    for(i = 1; i < n; i++)
    {
        if(prices[i] < minPrice)
        {
            minPrice = prices[i];
        }

        if(prices[i] - minPrice > profit)
        {
            profit = prices[i] - minPrice;
        }
    }

    printf("Maximum profit: %d", profit);

    return 0;
}
