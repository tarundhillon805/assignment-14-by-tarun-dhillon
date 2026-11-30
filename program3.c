#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    
    ptr = (int *)calloc(n, sizeof(int));

   
    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

   
    printf("Initial values are:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i));
    }

    printf("\n");

   
    free(ptr);
    ptr = NULL;

    return 0;
}