
#include <stdio.h>

int main() {
    int n, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap cac phan tu (tang dan):\n");
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int left = 0, right = n - 1, mid;
    int found = 0;
    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            printf("%d\n", mid);
            found = 1;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (!found) {
        printf("Khong tim thay\n");
    }
    return 0;
}


