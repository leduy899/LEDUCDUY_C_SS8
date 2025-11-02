#include <stdio.h>

#define SO_HANG 10
#define SO_COT 9

int main() {
    int a[SO_HANG][SO_COT];
    int i, j;
    for (i = 0; i < SO_HANG; i++) {
        for (j = 0; j < SO_COT; j++) {
            // Giá trị của mỗi phần tử là (chỉ số cột + 1)
            a[i][j] = j + 1;
        }
    }

    // --- 2. In ra mảng đầy đủ ---
    printf("Mang sau khi nhap la :\n");
    for (i = 0; i < SO_HANG; i++) {
        for (j = 0; j < SO_COT; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n"); // Xuống dòng sau khi in xong 1 hàng
    }

    // --- 3. In ra các phần tử trên đường biên ---
    printf("\nCac phan tu cua mang nam tren duong bien la :\n");
    for (i = 0; i < SO_HANG; i++) {
        for (j = 0; j < SO_COT; j++) {

            // Điều kiện để một phần tử nằm trên biên:
            // 1. Nằm ở hàng đầu tiên (i == 0)
            // 2. Nằm ở hàng cuối cùng (i == SO_HANG - 1)
            // 3. Nằm ở cột đầu tiên (j == 0)
            // 4. Nằm ở cột cuối cùng (j == SO_COT - 1)

            if (i == 0 || i == SO_HANG - 1 || j == 0 || j == SO_COT - 1) {
                // Nếu là biên, in ra số
                printf("%d ", a[i][j]);
            } else {
                // Nếu không phải biên, in ra 2 khoảng trắng
                // (để căn lề cho đúng với "X ")
                printf("  ");
            }
        }
        printf("\n"); // Xuống dòng sau khi xong 1 hàng
    }

    return 0;
}