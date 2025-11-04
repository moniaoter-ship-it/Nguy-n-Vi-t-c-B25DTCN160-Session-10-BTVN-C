#include <stdio.h>

int main() {
    int n, x, i, left = 0, right, mid;
    scanf("%d", &n);
    int a[n];
    for ( i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);

    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("%d\n", mid);
            return 0;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    printf("Khong tim thay\n");
    return 0;
}
