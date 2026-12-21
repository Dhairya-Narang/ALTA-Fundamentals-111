// Compute the Nth Fibonacci number using top-down memoization, then again using bottom-up tabulation, and compare both to the plain recursive version from Basic Recursion.

#include <stdio.h>

#define MAX_N 100

int recCalls = 0;
int memoCalls = 0;

int fibRecursive(int n) {
    recCalls++;
    if (n <= 1) {
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

int fibMemo(int n, int memo[]) {
    memoCalls++;
    if (n <= 1) {
        return n;
    }
    if (memo[n] != -1) {
        return memo[n];
    }
    memo[n] = fibMemo(n - 1, memo) + fibMemo(n - 2, memo);
    return memo[n];
}

int fibTabulation(int n) {
    if (n <= 1) {
        return n;
    }
    int dp[MAX_N];
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}

int main() {
    int n = 10;
    int memo[MAX_N];
    for (int i = 0; i <= n; i++) {
        memo[i] = -1;
    }

    int r = fibRecursive(n);
    int m = fibMemo(n, memo);
    int t = fibTabulation(n);

    printf("Recursive: %d (calls: %d)\n", r, recCalls);
    printf("Memoization: %d (calls: %d)\n", m, memoCalls);
    printf("Tabulation: %d (iterations: %d)\n", t, n >= 2 ? n - 1 : 0);

    return 0;
}
