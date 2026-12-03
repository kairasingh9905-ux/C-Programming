#include <stdio.h>
#include <string.h>
int main()
{
    char *names[] = {"kaira", "kushagra", "aviva", "vinamra"};
    int n = 4;
    char *temp;
    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            if (strcmp(names[i], names[j]) > 0)
            {
                temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s ", names[i]);
    }
    return 0;
}