#include <stdio.h>

int main() {
    // 1. Khai bao va gan gia tri cho mang 5 phan tu
    int arr[5] = {15, 8, 27, 4, 12};

    // Tinh so phan tu cua mang
    int n = sizeof(arr) / sizeof(arr[0]);

    // In ra mang da khai bao
    printf("Mang da khai bao: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("MAX =  %d\n", max);
    printf("MIN =  %d\n", min);

    return 0;
}