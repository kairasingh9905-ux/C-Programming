#include <stdio.h>
int main()
{
    FILE *fp;
    char ch[50] = "kushagra and kaira ";
    fp = fopen("write.txt", "w");
    fputs(ch, fp);
    fputs("\n", fp);
    fclose(fp);
    return 0;
}