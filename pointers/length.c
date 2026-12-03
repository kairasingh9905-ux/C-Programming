#include <stdio.h>
int main()
{
    char str[] = "kaira";
    char *p = str;
    int count = 0;
    while (*p != '\0')
    {
        count += 1;
        p++;
    }
    printf("length :%d", count);
    return 0;
}