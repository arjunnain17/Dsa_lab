#include <stdio.h>

int main() {
    int n, pos;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];

    printf("Enter %d elements: \n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    for (int i = pos-1; i < n-1; i++) {
        arr[i] = arr[i+1];
    }

    printf("Array after deletion:\n");
    for (int i = 0; i < n-1; i++) {
        printf("%d ", arr[i]);
    }
}
