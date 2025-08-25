#include <stdio.h>

int main() {
    int a[10][10], n, flag = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (a[i][j] != 0) {
                flag = 0;
                break;
            }
        }
    }

    if (flag)
        printf("Matrix is lower triangular\n");
    else
        printf("Not lower triangular\n");

    return 0;
}
