#include <stdio.h>

/* Starter version for LeetCode 121. Compile with GCC in C99 mode. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize];   /* C99 variable-length array */

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }
    return maxProfitFound;
}

int main(void) {
    int tied[] = {8, 8};
    int lateLow[] = {12, 4, 10, 2, 3, 1};
    int tiedSize = (int)(sizeof(tied) / sizeof(tied[0]));
    int lateLowSize = (int)(sizeof(lateLow) / sizeof(lateLow[0]));

    printf("Test 3: %d\n", maxProfit(tied, tiedSize));
    printf("Test 4: %d\n", maxProfit(lateLow, lateLowSize));
    return 0;
}
