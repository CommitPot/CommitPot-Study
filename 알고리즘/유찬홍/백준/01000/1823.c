#include <stdio.h>

int max(int a, int b) { return a > b ? a : b; }

int dp[2001][2001];

int f(int *a, int n, int s, int e) {
    if (s > e) return 0;
    if (dp[s][e]) return dp[s][e];
    int k = n - e + s;
    return dp[s][e] = max(a[s] * k + f(a, n, s + 1, e), a[e] * k + f(a, n, s, e - 1));
}

int main() {
    int n, a[2001];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("%d", f(a, n, 0, n - 1));
}
