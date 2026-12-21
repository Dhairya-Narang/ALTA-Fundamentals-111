// Given a grid of costs, find the minimum-cost path from the top-left to the bottom-right cell, where you can only move right, down, or diagonally.

#include <stdio.h>

#define ROWS 3
#define COLS 3

int min3(int a, int b, int c) {
    int m = (a < b) ? a : b;
    return (m < c) ? m : c;
}

int minCostPath(int cost[ROWS][COLS], int r, int c) {
    int dp[ROWS][COLS];
    dp[0][0] = cost[0][0];

    for (int i = 1; i < r; i++) {
        dp[i][0] = dp[i - 1][0] + cost[i][0];
    }

    for (int j = 1; j < c; j++) {
        dp[0][j] = dp[0][j - 1] + cost[0][j];
    }

    for (int i = 1; i < r; i++) {
        for (int j = 1; j < c; j++) {
            dp[i][j] = cost[i][j] + min3(dp[i - 1][j - 1], dp[i - 1][j], dp[i][j - 1]);
        }
    }

    return dp[r - 1][c - 1];
}

int main() {
    int cost[ROWS][COLS] = {
        {1, 2, 3},
        {4, 8, 2},
        {1, 5, 3}
    };

    printf("Minimum cost path: %d\n", minCostPath(cost, ROWS, COLS));

    return 0;
}
