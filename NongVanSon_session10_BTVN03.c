#include <stdio.h>

int main() {
    int n, i, x, found = 0;  // found = 0: chua tìm th?y
    
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim %d : ");
    scanf("%d", &x);


    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d\n", x, i);
            found = 1; 
            break;    
        }
    }

    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}
