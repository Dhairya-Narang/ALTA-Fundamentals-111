// Given an array of positive integers and a target sum, determine whether any subset of the array adds up exactly to the target.

#include <stdio.h>
#include <stdbool.h>

bool isSubsetSum(int arr[], int n, int target) {
    bool dp[n + 1][target + 1];

    for (int i = 0; i <= n; i++) {
        dp[i][0] = true;
    }

    for (int s = 1; s <= target; s++) {
        dp[0][s] = false;
    }

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= target; s++) {
            if (arr[i - 1] <= s) {
                dp[i][s] = dp[i - 1][s] || dp[i - 1][s - arr[i - 1]];
            } else {
                dp[i][s] = dp[i - 1][s];
            }
        }
    }

    return dp[n][target];
}

int main() {
    int arr[] = {3, 34, 4, 12, 5, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 9;

    printf("Subset with sum %d exists: %s\n", target, isSubsetSum(arr, n, target) ? "true" : "false");

    return 0;
}
