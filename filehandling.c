#include <stdio.h>
int main()
{
    int i = 0, x;
    char s[30];
    char p[30];
    FILE *fp;

    fp = fopen("abc.txt", "w");
    if (fp == NULL)
    {
        printf("could not open file");
        return 1;
    }
    printf("enter the string:");
    fgets(s, sizeof(s), stdin);
    fprintf(fp, "%s", s);
    fclose(fp);
    fp = fopen("abc.txt", "r");
    if (fp == NULL)
    {
        printf("could not open file ..2");
        return 2;
    }
    fseek(fp, 0, SEEK_END);
    x = ftell(fp);
    if (x == -1L)
    {
        perror("ftell failed");
        return 3;
    }
    for (i = 0; i <= x - 2; i++)
    { // x-1 skips the newline
        fseek(fp, x - 2 - i, SEEK_SET);
        p[i] = fgetc(fp);
    }
    p[i] = '\0';
    fclose(fp);
    printf("%s", p);

    return 0;
}
