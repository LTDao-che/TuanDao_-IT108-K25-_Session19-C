#include <stdio.h>
#include <stdlib.h>

void nhapMang(int **arrPtr, int *sizePtr);
void hienThiMang(const int *arr, int size);
int tinhDoDaiMang(int size);
long long tinhTongMang(const int *arr, int size);
void hienThiMax(const int *arr, int size);

int main() {
    int *arr = NULL;
    int size = 0;
    int choice;

    do {
        printf("\n\n--- MENU CHUONG TRINH CON TRO MANG ---\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("---------------------------------------\n");
        printf("Nhap lua chon cua ban (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(&arr, &size);
                break;
            case 2:
                hienThiMang(arr, size);
                break;
            case 3:
                if (size > 0) {
                    printf(">> Do dai mang (so phan tu): %d\n", tinhDoDaiMang(size));
                } else {
                    printf(">> Mang rong. Vui long nhap mang truoc.\n");
                }
                break;
            case 4:
                if (size > 0) {
                    long long sum = tinhTongMang(arr, size);
                    printf(">> Tong cac phan tu trong mang: %lld\n", sum);
                } else {
                    printf(">> Mang rong. Vui long nhap mang truoc.\n");
                }
                break;
            case 5:
                hienThiMax(arr, size);
                break;
            case 6:
                printf(">> Chuong trinh ket thuc. Tam biet!\n");
                if (arr != NULL) {
                    free(arr);
                    arr = NULL;
                }
                break;
            default:
                printf(">> Lua chon khong hop le. Vui long chon lai (1-6).\n");
        }
    } while (choice != 6);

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
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }

    printf(">> Cac phan tu trong mang:\n");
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

int tinhDoDaiMang(int size) {
    return size;
}

long long tinhTongMang(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        return 0;
    }

    long long sum = 0;
    const int *p = arr;
    const int *end = arr + size;

    while (p < end) {
        sum += *p;
        p++;
    }
    
    return sum;
}

void hienThiMax(const int *arr, int size) {
    if (size <= 0 || arr == NULL) {
        printf(">> Mang rong. Vui long nhap mang truoc.\n");
        return;
    }

    int max = *arr;
    
    for (int i = 1; i < size; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }

    printf(">> Phan tu lon nhat trong mang: %d\n", max);
}
