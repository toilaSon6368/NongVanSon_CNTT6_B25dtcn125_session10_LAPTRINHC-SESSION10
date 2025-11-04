#include <stdio.h>

int main() {
    int n, i, j, id, temp;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int gia[n];
    printf("Nhap gia cua %d san pham:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &gia[i]);
    }

    printf("Nhap ma san pham can tim (chi so tu 0 den %d): ", n - 1);
    scanf("%d", &id);

    if (id >= 0 && id < n) {
        printf("Gia cua san pham co ma %d la: %d\n", id, gia[id]);
    } else {
        printf("Ma san pham khong hop le!\n");
        return 0;
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (gia[j] > gia[j + 1]) {
                temp = gia[j];
                gia[j] = gia[j + 1];
                gia[j + 1] = temp;
            }
        }
    }

    printf("Danh sach gia san pham sau khi sap xep tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", gia[i]);
    }
    printf("\n");

    return 0;
}

