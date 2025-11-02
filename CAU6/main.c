#include <stdio.h>

int main(void) {
    int i,n;
    int array[5];
    for ( i = 0; i < 5; i++) {
        printf("Hãy nhập vào giá trị cho mảng tại array[%d]:",i);
        scanf("%d",&array[i]);
        if ( array[i] % 2 == 0 ) {
        array[i] += 3;
        }else {
        array[i] += 2;
    }

    }
    for (i = 0 ; i <5 ; i ++) {
        printf(" %d ", array[i]);
    }
    printf("\n");
}