// Given a rod of length N and a price list for each piece length, find the maximum revenue obtainable by cutting the rod into pieces and selling them.

#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int rodCutting(int price[], int n) {
    int dp[n + 1];
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        int best = 0;
        for (int j = 0; j < i; j++) {
            best = max(best, price[j] + dp[i - j - 1]);
        }
        dp[i] = best;
    }

    return dp[n];
}

int main() {
    int price[] = {1, 5, 8, 9, 10, 17, 17, 20};
    int n = sizeof(price) / sizeof(price[0]);

    printf("Maximum revenue: %d\n", rodCutting(price, n));

    return 0;
}
