#include <stdio.h>
int main()
{
    int n = 7, a = 0, b = 1;
    int next;
    for (int i = 0; i < n; i++)
    {
        printf("%d", a);
        next = a + b;
        a = b;
        b = next;
        }
}