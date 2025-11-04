#include <stdio.h>

int main() {
    int n, i, value, count = 0;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    for (i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }
    if (count > 0)
        printf("%d\n", count);
    else
        printf("0\n");

    return 0;
}

