#include <stdio.h>
int main()
{
    int t = 0, rev = 0;
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    t = n;
    while (t > 0)
    {
        int d = t % 10;
        rev = rev * 10 + d;
        t = t / 10;
    }
    if (rev == n)
    {
        printf("palindrome");
    }
    else
    {
        printf("not palindrome");
    }
    return 0;
}