#include <stdio.h>

int main() {
    int n, x, i, j;
    scanf("%d", &n);
    int a[n];
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    scanf("%d",&x);
    for(i=0;i<n-1;i++)
        for(j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]) { int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
    for(i=0;i<n;i++) printf("%d%c", a[i], i==n-1?'\n':' ');
    int l=0, r=n-1, found=-1;
    while(l<=r){
        int m = (l+r)/2;
        if(a[m]==x){ found = m; break; }
        if(a[m]<x) l = m+1;
        else r = m-1;
    }

    if(found!=-1) printf("Chi so cua phan tu can tim: %d\n",found);
    else printf("Khong tim thay\n");

    return 0;
}
