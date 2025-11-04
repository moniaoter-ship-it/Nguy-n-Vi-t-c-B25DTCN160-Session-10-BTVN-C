#include <stdio.h>
#define MAX 100

int main() {
    int a[MAX], n=0, choice;
    int i, j, pos, val, found;

    do {
        printf("\n--- Quan ly danh sach so nguyen ---\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: 
                if(n >= MAX){ printf("Mang da day!\n"); break; }
                printf("Nhap vi tri them (0-%d): ", n);
                scanf("%d", &pos);
                if(pos<0 || pos>n){ printf("Vi tri khong hop le!\n"); break; }
                printf("Nhap gia tri can them: ");
                scanf("%d", &val);
                for(i=n; i>pos; i--) a[i]=a[i-1];
                a[pos]=val;
                n++;
                printf("Them thanh cong.\n");
                break;
            case 2: 
                if(n==0){ printf("Mang rong!\n"); break; }
                printf("Nhap vi tri can xoa (0-%d): ", n-1);
                scanf("%d", &pos);
                if(pos<0 || pos>=n){ printf("Vi tri khong hop le!\n"); break; }
                for(i=pos; i<n-1; i++) a[i]=a[i+1];
                n--;
                printf("Xoa thanh cong.\n");
                break;
            case 3: 
                if(n==0){ printf("Mang rong!\n"); break; }
                printf("Nhap vi tri can cap nhat (0-%d): ", n-1);
                scanf("%d", &pos);
                if(pos<0 || pos>=n){ printf("Vi tri khong hop le!\n"); break; }
                printf("Nhap gia tri moi: ");
                scanf("%d", &val);
                a[pos]=val;
                printf("Cap nhat thanh cong.\n");
                break;
            case 4: 
                if(n==0){ printf("Mang rong!\n"); break; }
                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);
                found=-1;
                for(i=0; i<n; i++)
                    if(a[i]==val){ found=i; break; }
                if(found!=-1) printf("Phan tu %d o vi tri %d\n", val, found);
                else printf("Khong tim thay\n");
                break;
            case 5: 
                if(n==0){ printf("Mang rong!\n"); break; }
                printf("Mang hien tai: ");
                for(i=0;i<n;i++) printf("%d ", a[i]);
                printf("\n");
                break;
            case 6: 
                if(n==0){ printf("Mang rong!\n"); break; }
                for(i=0;i<n-1;i++)
                    for(j=0;j<n-i-1;j++)
                        if(a[j]>a[j+1]){
                            int t=a[j]; a[j]=a[j+1]; a[j+1]=t;
                        }
                printf("Mang da duoc sap xep tang dan.\n");
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}

