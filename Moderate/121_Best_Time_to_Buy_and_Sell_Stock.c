int maxProfit(int *prices, int pricesSize) {
    int cheapest = prices[0];
    int profit = 0;
    for (int i = 1; i < pricesSize; ++i) {
        if (prices[i] < cheapest) cheapest = prices[i];
        int gain = prices[i] - cheapest;
        if (gain > profit) profit = gain;
    }
    return profit;
}
