#include <stdio.h>

int main() {
    int arr[10], seen[1000] = {0};
    int i;

    printf("Enter 10 numbers: ");
    for (i = 0; i < 10; i++)
        scanf("%d", &arr[i]);

    for (i = 0; i < 10; i++) {
        if (seen[arr[i]] == 0)
            seen[arr[i]] = 1;   // first time
        else
            arr[i] = -1;        // duplicate found
    }

    printf("Updated array: ");
    for (i = 0; i < 10; i++)
        printf("%d ", arr[i]);

    return 0;
}

