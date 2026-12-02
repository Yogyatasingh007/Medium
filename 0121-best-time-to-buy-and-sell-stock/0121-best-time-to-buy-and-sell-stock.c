int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
int maxProfit = 0;

for (int i = 1; i < pricesSize; i++) {

    if (prices[i] - minPrice > maxProfit) {
        maxProfit = prices[i] - minPrice;
    }

    if (prices[i] < minPrice) {
        minPrice = prices[i];
    }
}

return maxProfit;

}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna