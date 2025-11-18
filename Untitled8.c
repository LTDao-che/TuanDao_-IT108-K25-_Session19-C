#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void nhapMang(int **arrPtr, int *sizePtr);
void inSoChan(const int *arr, int size);
bool laSoNguyenTo(int n);
void inSoNguyenTo(const int *arr, int size);
void daoNguocMang(int *arr, int size);
void sapXepMang(int *arr, int size);
void sapXepTangDan(int *arr, int size);
void sapXepGiamDan(int *arr, int size);
void timKiemPhanTu(const int *arr, int size);
void hienThiMang(const int *arr, int size);

int main() {
    int *arr = NULL;
    int size = 0;
    int choice;

    do {
        printf("\n\n\tMENU\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang (Khi chon thi menu con hien thi)\n");
        printf("6. Tang dan\n");
        printf("7. Giam dan\n");
        printf("8. Nhap vao mot phan tu va tim kiem phan tu trong mang\n");
        printf("9. Thoat\n");
        printf("---------------------------------------\n");
        printf("Lua chon cua ban: ");
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = 0;
        }

        switch (choice) {
            case 1:
                nhapMang(&arr, &size);
                break;
            case 2:
                inSoChan(arr, size);
                break;
            case 3:
                inSoNguyenTo(arr, size);
                break;
            case 4:
                daoNguocMang(arr, size);
                break;
            case 5:
                sapXepMang(arr, size);
                break;
            case 8:
                timKiemPhanTu(arr, size);
                break;
            case 9:
                printf(">> Chuong trinh ket thuc. Tam biet!\n");
                if (arr != NULL) {
                    free(arr);
                    arr = NULL;
                }
                break;
            case 6:
            case 7:
                printf(">> Vui long chon 5 de vao menu sap xep.\n");
                break;
            default:
                printf(">> Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 9);

    return 0;
}

void nhapMang(int **arrPtr, int *sizePtr) {
    int n;
    
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf(">> So luong phan tu phai lon hon 0.\n");
        return;
    }

    if (*arrPtr != NULL) {
        free(*arrPtr);
        *arrPtr = NULL;
    }

    *arrPtr = (int *)malloc(n * sizeof(int));
    
    if (*arrPtr == NULL) {
        printf(">> Loi cap phat bo nho!\n");
        *sizePtr = 0;
        return;
    }

    printf("Nhap tung phan tu:\n");
    int *p = *arrPtr;
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", p + i);
    }
    
    *sizePtr = n;
    printf(">> Da nhap mang %d phan tu thanh cong.\n", n);
}

void hienThiMang(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf("[Mang rong]\n");
        return;
    }
    const int *p = arr;
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", *(p + i));
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

void inSoChan(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }

    printf(">> Cac phan tu la so chan: ");
    bool found = false;
    const int *p = arr;
    for (int i = 0; i < size; i++) {
        if (*(p + i) % 2 == 0) {
            printf("%d ", *(p + i));
            found = true;
        }
    }
    if (!found) {
        printf("Khong co so chan.");
    }
    printf("\n");
}

bool laSoNguyenTo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void inSoNguyenTo(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }

    printf(">> Cac phan tu la so nguyen to: ");
    bool found = false;
    const int *p = arr;
    for (int i = 0; i < size; i++) {
        if (laSoNguyenTo(*(p + i))) {
            printf("%d ", *(p + i));
            found = true;
        }
    }
    if (!found) {
        printf("Khong co so nguyen to.");
    }
    printf("\n");
}

void daoNguocMang(int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Khong the dao nguoc.\n");
        return;
    }

    int start = 0;
    int end = size - 1;
    int temp;

    while (start < end) {
        temp = *(arr + start);
        *(arr + start) = *(arr + end);
        *(arr + end) = temp;

        start++;
        end--;
    }
    
    printf(">> Mang sau khi dao nguoc: ");
    hienThiMang(arr, size);
}

void sapXepTangDan(int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Khong the sap xep.\n");
        return;
    }
    
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf(">> Mang da duoc sap xep TANG DAN: ");
    hienThiMang(arr, size);
}

void sapXepGiamDan(int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Khong the sap xep.\n");
        return;
    }
    
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (*(arr + j) < *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf(">> Mang da duoc sap xep GIAM DAN: ");
    hienThiMang(arr, size);
}

void sapXepMang(int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }
    
    int sub_choice;
    printf("\n--- MENU SAP XEP ---\n");
    printf("6. Tang dan\n");
    printf("7. Giam dan\n");
    printf("0. Quay lai Menu chinh\n");
    printf("Lua chon cua ban: ");
    if (scanf("%d", &sub_choice) != 1) {
        while (getchar() != '\n');
        sub_choice = 0;
    }

    switch (sub_choice) {
        case 6:
            sapXepTangDan(arr, size);
            break;
        case 7:
            sapXepGiamDan(arr, size);
            break;
        case 0:
            printf(">> Quay lai Menu chinh.\n");
            break;
        default:
            printf(">> Lua chon khong hop le.\n");
    }
}

void timKiemPhanTu(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }

    int search_val;
    printf("Nhap phan tu can tim kiem: ");
    scanf("%d", &search_val);

    const int *p = arr;
    bool found = false;
    
    for (int i = 0; i < size; i++) {
        if (*(p + i) == search_val) {
            printf(">> Tim thay phan tu %d tai vi tri (chi so) %d.\n", search_val, i);
            found = true;
            break;
        }
    }
    
    if (!found) {
        printf(">> Khong tim thay phan tu %d trong mang.\n", search_val);
    }
}
