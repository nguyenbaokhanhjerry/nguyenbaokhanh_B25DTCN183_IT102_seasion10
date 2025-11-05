
#include <stdio.h>

int main() {
    int n, i, value, count = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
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

    printf("%d\n", count);

    return 0;
}


