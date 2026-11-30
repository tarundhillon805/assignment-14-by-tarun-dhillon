#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, *temp;
    int n, newSize, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &newSize);

    temp = (int *)realloc(arr, newSize * sizeof(int));

    if (temp == NULL) {
        printf("Memory reallocation failed");
        free(arr);
        return 1;
    }

    arr = temp;

    printf("Enter %d additional elements:\n", newSize - n);
    for (i = n; i < newSize; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Complete array: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
}