#include <stdio.h>

int main() {
    int a[10][10], n;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[i][j] != 0) {
                printf("Matrix is not upper triangular\n");
                return 0;
            }
        }
    }

    printf("Matrix is upper triangular\n");
    return 0;
}
