#include <stdio.h>
#include <stdlib.h>
int main()
{
    int row = 3, cols = 3, count = 1;
    int **arr = malloc(row * sizeof(int *));
    for (int i = 0; i < row; i++)
    {
        arr[i] = malloc(cols * sizeof(int));
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = count++;
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < row; i++)
    {
        free(arr[i]);
    }
    free(arr);
    return 0;
}