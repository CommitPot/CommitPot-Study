#include <stdio.h>
#include <stdlib.h>

int min(int a, int b) { return a < b ? a : b; }

int dp[501][501], m[501][501];

int f(int *a, int s, int e) {
    if (s == e) return 0;
    if (dp[s][e]) return dp[s][e];
    dp[s][e] = 1e9;
    for (int i = s; i < e; i++) {
        dp[s][e] = min(dp[s][e], f(a, s, i) + f(a, i + 1, e) + abs(m[s][i] - m[i + 1][e]));
    }
    return dp[s][e];
}

int main() {
    int n, a[500];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        m[i][i] = a[i];
        for (int j = i + 1; j < n; j++) {
            m[i][j] = m[i][j - 1] > a[j] ? m[i][j - 1] : a[j];
        }
    }
    printf("%d", f(a, 0, n - 1));
}
