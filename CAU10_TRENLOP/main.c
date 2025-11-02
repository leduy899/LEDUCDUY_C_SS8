#include <stdio.h>

int main(void) {
      int n;
      printf("Enter length of array: ");
      scanf("%d",&n);
      int array[n];
      for (int i = 0; i <  n; i++) {
            printf("Nhap vao value cua mang array[%d]:",i);
            scanf("%d",&array[i]);
      }
      printf("Gia tri mang ban dau la");
      for ( int i = 0; i < n; i++) {
            printf("%d\t\n", array[i]);
      }
      printf("Cac so nguyen to trong mang do la:\n");
      for (int i = 0 ; i < n; i++) {
            int isPrime = 1;
            if (array[i]<=1) {
                  continue;
            }
            for (int j  = 2 ; j < array[i]; j++ ) {
                  if (array[i]%j == 0) {
                        isPrime = 0;
                        break;
                  }
            }
            if (isPrime == 1) {
                  printf("%d ",array[i]);
            }
      }

}