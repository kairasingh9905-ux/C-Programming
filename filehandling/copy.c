#include <stdio.h>
int main()
{
    FILE *source, *target;
    source = fopen("read.txt", "r");
    target = fopen("write.txt", "w");
    char ch;
    if (source == NULL)
    {
        printf("cannot open the file");
        return -1;
    }
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, target);
    }
    fclose(source);
    fclose(target);
    return 0;
}