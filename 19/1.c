#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "RUS");
    char fname[20] = "number.txt";
    FILE* out;

    puts("Запись в файл");
    if ((out = fopen(fname, "at")) == NULL)   // "at" - дозапись в конец
    {
        printf("Ошибка открытия файла для записи");
        return 0;
    }
    /******** начало работы с файлом ********/
    fprintf(out, "%.2f\n", 12.56);            // \n - каждое число с новой строки
    /******** конец работы с файлом *********/
    fclose(out);
    return 1;
}