#include <stdio.h>
int main()
{
    FILE *fp;
    fp = fopen("read.txt", "r");
    char ch;
    int character = 0, word = 0, in_word = 0, lines = 0;
    if (fp == NULL)
    {
        printf("file cannot be opened ");
        return -1;
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        character++;
        if (ch == '\n')
        {
            lines++;
        }
        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            in_word = 0;
        }
        else if (!in_word)
        {
            in_word = 1;
            word++;
        }
    }
    printf("character: %d , lines: %d ,words: %d", character, lines, word);
    return 0;
}