#include <stdio.h>

int main() {
    int n, pos, x;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n+1];

    printf("Enter %d elements: \n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &x);
    printf("Enter position to enter element: ");
    scanf("%d", &pos);

    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i-1];
    }

    arr[pos-1] = x;

    printf("Array after insertion:\n");
    for (int i = 0; i < n+1; i++) {
        printf("%d ", arr[i]);
    }
}

