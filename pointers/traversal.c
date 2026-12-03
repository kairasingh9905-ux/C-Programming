#include <stdio.h>
int main()
{
    char c[] = "kaira";
    char *p = c;
    while (*p != '\0')
    {
        printf("%c", *p);
        p++;
    }
    return 0;
}