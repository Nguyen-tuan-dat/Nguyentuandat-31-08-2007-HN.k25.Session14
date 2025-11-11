#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Khai bao mang va so luong phan tu
int arr[MAX];
int n = 0;

// Ham nhap mang
void nhapMang() {
    printf("Nhap so phan tu (<=100): ");
    scanf("%d", &n);
    if(n > MAX) n = MAX;
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

// Ham in mang
void inMang() {
    if(n == 0) {
        printf("Mang dang rong.\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Ham them phan tu
void themPhanTu() {
    int pos, value;
    printf("Nhap vi tri them (0 den %d): ", n);
    scanf("%d", &pos);
    if(pos < 0 || pos > n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    if(n == MAX) {
        printf("Mang da day, khong the them.\n");
        return;
    }
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    n++;
}

// Ham sua phan tu
void suaPhanTu() {
    int pos, value;
    printf("Nhap vi tri muon sua (0 den %d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
}

// Ham xoa phan tu
void xoaPhanTu() {
    int pos;
    printf("Nhap vi tri muon xoa (0 den %d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for(int i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;
}

// Ham sap xep tang dan
void sapXepTangDan() {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

// Ham sap xep giam dan
void sapXepGiamDan() {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

// Tim kiem tuyen tinh
void timKiemTuyenTinh() {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay %d\n", x);
}

// Tim kiem nhi phan (mang phai duoc sap xep)
void timKiemNhiPhan() {
    int x, left = 0, right = n-1, mid;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    // Sap xep tang dan truoc khi tim
    sapXepTangDan();
    while(left <= right) {
        mid = (left + right) / 2;
        if(arr[mid] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, mid);
            return;
        } else if(arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Khong tim thay %d\n", x);
}

// Ham menu con sap xep
void menuSapXep() {
    int choice;
    printf("1. Sap xep tang dan\n");
    printf("2. Sap xep giam dan\n");
    printf("Chon: ");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
            sapXepTangDan();
            printf("Sap xep tang dan thanh cong.\n");
            break;
        case 2:
            sapXepGiamDan();
            printf("Sap xep giam dan thanh cong.\n");
            break;
        default:
            printf("Lua chon khong hop le.\n");
    }
}

// Ham menu con tim kiem
void menuTimKiem() {
    int choice;
    printf("1. Tim kiem tuyen tinh\n");
    printf("2. Tim kiem nhi phan\n");
    printf("Chon: ");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
            timKiemTuyenTinh();
            break;
        case 2:
            timKiemNhiPhan();
            break;
        default:
            printf("Lua chon khong hop le.\n");
    }
}

int main() {
    int choice;
    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Vui long chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: nhapMang(); break;
            case 2: inMang(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: menuSapXep(); break;
            case 7: menuTimKiem(); break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while(choice != 8);

    return 0;
}
