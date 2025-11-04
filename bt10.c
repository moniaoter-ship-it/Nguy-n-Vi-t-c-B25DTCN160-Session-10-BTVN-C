#include <stdio.h>

int main() {
    int n, x, i, j;
    scanf("%d", &n);
    int a[n];
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&x);
    int min = a[0];
    for(i=1;i<n;i++)
        if(a[i]<min) min=a[i];
    printf("So nguyen nho nhat trong mang la: %d\n", min);
    for(i=0;i<n-1;i++){
        int min_idx = i;
        for(j=i+1;j<n;j++)
            if(a[j]<a[min_idx]) min_idx=j;
        if(min_idx!=i){
            int t=a[i]; a[i]=a[min_idx]; a[min_idx]=t;
        }
    }
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(i=0;i<n;i++) printf("%d%c", a[i], i==n-1?'\n':' ');
    int l=0, r=n-1, found=-1;
    while(l<=r){
        int m=(l+r)/2;
        if(a[m]==x){ found=m; break; }
        else if(a[m]<x) l=m+1;
        else r=m-1;
    }

    if(found!=-1)
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, found);
    else
        printf("Khong tim thay\n");

    return 0;
}
