#include <stdio.h>
int add(int *x, int *y)
{
    int sum = *x + *y;
    return sum;
}
int main()
{
    int a = 10, b = 20;
    int sum = add(&a, &b);
    printf("sum : %d", sum);
    return 0;
}