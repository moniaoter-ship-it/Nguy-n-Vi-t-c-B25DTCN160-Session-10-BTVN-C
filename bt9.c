#include <stdio.h>

int main() {
    int n, id, i, j;
    scanf("%d", &n);
    int a[n];
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&id);
    if(id >= 1 && id <= n)
        printf("Gia cua san pham voi ma ID %d: %d\n", id, a[id-1]);
    else
        printf("Khong tim thay san pham voi ma ID %d\n", id);
    for(i=0;i<n-1;i++)
        for(j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
    printf("Danh sach gia san pham sau khi sap xep: ");
    for(i=0;i<n;i++) printf("%d%c",a[i],i==n-1?'\n':' ');

    return 0;
}
