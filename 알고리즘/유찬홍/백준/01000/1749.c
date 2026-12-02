#include <stdio.h>

int max(int a, int b) { return a > b ? a : b; }

int main() {
    int n, m, a[201][201] = {}, r = -1e9;
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) {
        for (int j = 1, k; j <= m; j++) {
            scanf("%d", &k);
            a[i][j] = k + a[i - 1][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            for (int k = 1, l = 0; k <= m; k++) {
                int s = a[j][k] - a[i - 1][k];
                l = max(s, s + l);
                r = max(r, l);
            }
        }
    }
    printf("%d", r);
}
