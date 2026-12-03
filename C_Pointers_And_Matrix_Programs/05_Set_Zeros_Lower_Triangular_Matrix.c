/* 5. C Program to Set Zeros in the Lower Triangular of a Matrix */
#include <stdio.h>

int main() {
    int a[10][10], n, i, j;

    printf("Enter the order of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Set lower triangular elements to zero
    for(i = 0; i < n; i++) {
        for(j = 0; j < i; j++) {
            a[i][j] = 0;
        }
    }

    printf("\nMatrix after setting lower triangular elements to zero:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
