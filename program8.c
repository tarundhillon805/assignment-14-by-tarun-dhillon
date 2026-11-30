#include <stdio.h>
#include <stdlib.h>

void createArray(int **arr, int n) {
    int i;

    *arr = (int *)malloc(n * sizeof(int));

    if (*arr == NULL) {
        printf("Memory allocation failed");
        return;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &(*arr)[i]);
    }
}

int main() {
    int *arr = NULL;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    createArray(&arr, n);

    if (arr == NULL)
        return 1;

    printf("Array elements: ");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
}