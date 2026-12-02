#include <stdio.h>
int main()
{
    int arr[4] = {1, 2, 3, 4};
    int *p = arr;
    for (int i = 0; i < 4; i++)
    {
        *(p + i) = *(p + i) * 2;
    }
    for (int i = 0; i < 4; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}