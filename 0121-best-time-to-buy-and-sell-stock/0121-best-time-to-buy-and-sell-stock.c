int maxProfit(int* prices, int pricesSize)
{
    int minPrice = prices[0];
    int profit = 0;

    for (int i = 1; i < pricesSize; i++)
    {
        if (prices[i] < minPrice)
        {
            minPrice = prices[i];
        }

        if (prices[i] - minPrice > profit)
        {
            profit = prices[i] - minPrice;
        }
    }

    return profit;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna