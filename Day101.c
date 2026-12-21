// Given two strings, find the length of the longest contiguous substring common to both. Input: 'abcdxyz','xyzabcd' Output: 4 ('abcd')

#include <stdio.h>
#include <string.h>

void longestCommonSubstring(const char* s1, const char* s2) {
    int m = (int)strlen(s1);
    int n = (int)strlen(s2);
    int dp[m + 1][n + 1];
    int maxLen = 0;
    int endIdx = 0;

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            } else if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > maxLen) {
                    maxLen = dp[i][j];
                    endIdx = i;
                }
            } else {
                dp[i][j] = 0;
            }
        }
    }

    printf("%d (", maxLen);
    for (int i = endIdx - maxLen; i < endIdx; i++) {
        printf("%c", s1[i]);
    }
    printf(")\n");
}

int main() {
    const char* s1 = "abcdxyz";
    const char* s2 = "xyzabcd";

    longestCommonSubstring(s1, s2);

    return 0;
}
