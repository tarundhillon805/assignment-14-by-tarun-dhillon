#include <stdio.h>
#include <stdlib.h>

int* createArray(int n) {
    int *arr, i;

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed");
        return NULL;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    return arr;
}

int main() {
    int n, i;
    int *arr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = createArray(n);

    if (arr == NULL)
        return 1;

    printf("Returned array: ");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
}