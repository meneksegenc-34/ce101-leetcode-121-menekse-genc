#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int lowestEarlier = prices[0];
    int best = 0;
    for (int sell = 1; sell < pricesSize; sell++) {
        int today = prices[sell];
        int gain = today - lowestEarlier;
        if (gain > best) {
            best = gain;
        }
        if (today < lowestEarlier) {
            lowestEarlier = today;
        }
    }
    return best;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int tied[] = {8, 8};
    int lateLow[] = {12, 4, 10, 2, 3, 1};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

    int tiedSize = (int)(sizeof(tied) / sizeof(tied[0]));
    int lateLowSize = (int)(sizeof(lateLow) / sizeof(lateLow[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Test 3: %d\n", maxProfit(tied, tiedSize));
    printf("Test 4: %d\n", maxProfit(lateLow, lateLowSize));
    return 0;
}
