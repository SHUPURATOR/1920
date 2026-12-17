#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");

    FILE* in = fopen("winter.txt", "rt");
    if (in == NULL)
    {
        printf("Ошибка открытия файла");
        return 0;
    }
    FILE* out = fopen("winterswap.txt", "wt");

    int c;
    while ((c = fgetc(in)) != EOF)
    {
        if (c == 'o')
            c = ' ';
        else if (c == ' ')
            c = 'o';
        fputc(c, out);
    }

    fclose(in);
    fclose(out);
    return 0;
}