#include <stdio.h>
int main()
{
    int n;
    int isprime;

    printf("enter the number :");
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isprime = 0;
            break;
        }
        else
        {
            isprime = 1;
        }
    }
    if (isprime == 0)
    {
        printf("not a prime number");
    }
    else
    {
        printf("prime number");
    }
    return 0;
}
