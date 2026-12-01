#include <stdio.h>

int main() {
    int n;
    long long r = 1;
    scanf("%d", &n);
    for (int i = 2; i <= n; i++) {
        r = r * 2 + (i & 1 ? -1 : 1);
    }
    printf("%lld", r);
}
