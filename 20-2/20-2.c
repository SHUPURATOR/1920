#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");

    char fname[50], newname[60], ext[20] = "";
    double x;

    puts("Укажите файл для чтения");
    scanf("%s", fname);

    strcpy(newname, fname);
    char* dot = strrchr(newname, '.');
    if (dot != NULL)
    {
        strcpy(ext, dot);
        *dot = '\0';
    }
    strcat(newname, "div4");
    strcat(newname, ext);

    FILE* in = fopen(fname, "rt");
    if (in == NULL)
    {
        printf("Ошибка открытия файла");
        return 0;
    }
    FILE* out = fopen(newname, "wt");

    while (fscanf(in, "%lf", &x) == 1)
    {
        if (x > 0)
            x = x / 4;
        fprintf(out, "%g\n", x);
    }

    fclose(in);
    fclose(out);
    printf("Результат записан в %s\n", newname);
    return 0;
}