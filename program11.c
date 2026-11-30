#include <stdio.h>
#include <stdlib.h>

int main() {
    int **a;
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    a = (int **)malloc(rows * sizeof(int *));

    if (a == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < rows; i++) {
        a[i] = (int *)malloc(cols * sizeof(int));

        if (a[i] == NULL) {
            printf("Memory allocation failed");

            for (j = 0; j < i; j++)
                free(a[j]);

            free(a);
            return 1;
        }
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < rows; i++)
        free(a[i]);

    free(a);
    a = NULL;

    return 0;
}