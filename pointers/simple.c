#include <stdio.h>
int main()
{
    int a = 10;
    int *p = &a;
    printf("value of a:%d\n", a);
    printf("address:%p\n", (void *)&a);
    printf("value of p: %p\n", (void *)p);
    printf("value pointed by p:%d\n", *p);
    *p = 50;
    printf("a after change: %d\n", a);
    return 0;
}