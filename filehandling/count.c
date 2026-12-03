#include <stdio.h>
int main()
{
    FILE *fp;
    char file_name[100];
    int count = 0;
    char ch;
    printf("enter thr file name: ");
    scanf("%99s", &file_name);
    fp = fopen(file_name, "r");
    if (fp == NULL)
    {
        printf("file cannot be opened ");
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        count++;
    }
    printf("number of character :%d\n", count);
    fclose(fp);
    return 0;
}