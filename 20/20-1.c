#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");

    char fname[50];
    double a, sum = 0;
    int n = 0;

    puts("Укажите файл для чтения");
    scanf("%s", fname);

    FILE* in = fopen(fname, "rt");
    if (in == NULL)
    {
        printf("Ошибка открытия файла");
        return 0;
    }

    while (fscanf(in, "%lf", &a) == 1)
    {
        sum += a;
        n++;
    }
    fclose(in);

    if (n > 0)
        printf("Среднее = %.2f\n", sum / n);
    
    return 0;
}