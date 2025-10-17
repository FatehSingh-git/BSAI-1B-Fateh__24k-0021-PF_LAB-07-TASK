#include <stdio.h>

int main() {
    int arr[5], i, temp;

    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // Store last element
    temp = arr[4];

    // Shift elements to the right
    for (i = 4; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    // Move last element to first
    arr[0] = temp;

    printf("Array after shifting right: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

