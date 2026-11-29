#include <stdio.h>

int main() {
    int c, p = 0;
    int s[1000002] = {0}, r[1000001];

    scanf("%d", &c);
    for (int i = 0, k; i < c; i++) {
        scanf("%d", &k);
        if (k > p + 1) {
            printf("-1");
            return 0;
        }
        r[i] = ++s[k];
        s[k + 1] = 0;
        p = k;
    }
    for (int i = 0; i < c; i++) {
        printf("%d ", r[i]);
    }
}
