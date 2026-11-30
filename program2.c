#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, sum = 0;
    int *ptr;
    float average;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    
    if (n <= 0)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

   
    ptr = (int *)malloc(n * sizeof(int));


    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }

   
    for (i = 0; i < n; i++)
    {
        sum = sum + *(ptr + i);
    }

   
    average = (float)sum / n;

   
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    
    free(ptr);
    ptr = NULL;

    return 0;
}