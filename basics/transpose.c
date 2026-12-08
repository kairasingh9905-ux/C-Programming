#include <stdio.h>
int main()
{
    int r, c;
    printf("enter number of rows and column:");
    scanf("%d %d", &r, &c);
    int a[r][c], t[r][c];
    printf("enter the matrix:");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            t[j][i] = a[i][j];
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
    return 0;
}