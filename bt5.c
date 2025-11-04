#include <stdio.h>

int main() {
    int n, x, i, count = 0;
    if (scanf("%d", &n) != 1) return 0;
    int a[n];
    for ( i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);
    for (i = 0; i < n; i++)
        if (a[i] == x) count++;

    printf("So lan xuat hien cua %d trong mang la: %d\n", x, count);
    return 0;
}
