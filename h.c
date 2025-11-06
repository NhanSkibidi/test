#include <stdio.h>

int main() {
    int a[100];  
    int n = 0; 
    int chon, i, vt, x;
    do {
        printf("\n=== MENU QUAN LY MANG ===\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tong cac phan tu\n");
        printf("4. Them phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Cap nhat phan tu\n");
        printf("7. Tim Linear Search\n");
        printf("8. Tim Binary Search\n");
        printf("9. Sap xep tang (Bubble)\n");
        printf("10. Sap xep giam (Selection)\n");
        printf("11. Hieu lon nhat - nho nhat\n");
        printf("12. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);
        switch (chon) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                break;
            case 2:
                printf("Mang: ");
                for (i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
                break;
            case 3: {
                int tong = 0;
                for (i = 0; i < n; i++)
                    tong += a[i];
                printf("Tong = %d\n", tong);
                break;
            }
            case 4:
                printf("Nhap vi tri muon them: ");
                scanf("%d", &vt);
                printf("Nhap gia tri muon them: ");
                scanf("%d", &x);
                if (vt < 0 || vt > n)
                    printf("Vi tri khong hop le!\n");
                else {
                    for (i = n; i > vt; i--)
                        a[i] = a[i - 1];
                    a[vt] = x;
                    n++;
                }
                break;
            case 5:
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &vt);
                if (vt < 0 || vt >= n)
                    printf("Vi tri khong hop le!\n");
                else {
                    for (i = vt; i < n - 1; i++)
                        a[i] = a[i + 1];
                    n--;
                }
                break;
            case 6:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &vt);
                if (vt < 0 || vt >= n)
                    printf("Vi tri khong hop le!\n");
                else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &x);
                    a[vt] = x;
                }
                break;
            case 7: {
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                int found = 0;
                for (i = 0; i < n; i++)
                    if (a[i] == x) {
                        printf("Tim thay tai vi tri %d\n", i);
                        found = 1;
                    }
                if (!found) printf("Khong tim thay!\n");
                break;
            }
            case 8: { 
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                int l = 0, r = n - 1, mid, found = 0;
                while (l <= r) {
                    mid = (l + r) / 2;
                    if (a[mid] == x) {
                        printf("Tim thay tai vi tri %d\n", mid);
                        found = 1;
                        break;
                    } else if (a[mid] < x)
                        l = mid + 1;
                    else
                        r = mid - 1;
                }
                if (!found) printf("Khong tim thay!\n");
                break;
            }
            case 9:
                for (i = 0; i < n - 1; i++)
                    for (int j = 0; j < n - i - 1; j++)
                        if (a[j] > a[j + 1]) {
                            int t = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = t;
                        }
                printf("Da sap xep tang dan!\n");
                break;
            case 10:
                for (i = 0; i < n - 1; i++) {
                    int vtmax = i;
                    for (int j = i + 1; j < n; j++)
                        if (a[j] > a[vtmax])
                            vtmax = j;
                    int t = a[i];
                    a[i] = a[vtmax];
                    a[vtmax] = t;
                }
                printf("Da sap xep giam dan!\n");
                break;
            case 11: {
                int max = a[0], min = a[0];
                for (i = 1; i < n; i++) {
                    if (a[i] > max) max = a[i];
                    if (a[i] < min) min = a[i];
                }
                printf("Hieu = %d\n", max - min);
                break;
            }
            case 12:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 12);
    return 0;
}

