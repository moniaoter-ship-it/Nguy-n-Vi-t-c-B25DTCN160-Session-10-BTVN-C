#include <stdio.h>

int main() {
    int n, i, j, t, doi;
    if (scanf("%d", &n) != 1) return 0;
    int a[n];
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 0; i < n - 1; i++) {
        doi = 0;
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                doi = 1;
            }
        if (!doi) break;
    }

    if (n > 0) {
        printf("%d", a[0]);
        for (i = 1; i < n; i++) printf(" %d", a[i]);
    }
    printf("\n");
    return 0;
}
