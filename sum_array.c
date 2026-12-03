#include <stdio.h>
int main()
{
    int arr[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int *p = arr;
    int sum = 0;
    for (int i = 0; i < 9; i++)
    {
        sum += *(p + i);
    }
    printf("sum:%d", sum);
    return 0;
}