#include <stdio.h>
int arr[1000];

int main() {
    int element, size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    printf("Enter array with %d elements: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find in array: ");
    scanf("%d", &element);

    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            printf("Element found in array at %d", (i+1));
            break;
        }
        if (i == (size-1) && arr[i] != element) {
            printf("Element not found in array");
            break;
        }
    }
}
