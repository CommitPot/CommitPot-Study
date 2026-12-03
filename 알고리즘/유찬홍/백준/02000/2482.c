#include <stdio.h>
#define m 1000000003

int main() {
    int n, k, dp[1001][1001] = {};
    scanf("%d %d", &n, &k);
    for (int i = 0; i <= n; i++) dp[i][0] = 1;
    dp[1][1] = 1;
    for (int i = 2; i < n; i++) {
        for (int j = 1; j <= k; j++) {
            dp[i][j] = (dp[i - 1][j] + dp[i - 2][j - 1]) % m;
        }
    }
    printf("%d", (dp[n - 1][k] + dp[n - 3][k - 1]) % m);
}
