#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
typedef struct {
    char filmname[20];
    char genre[20];
    int day, month, year;
    int hour, minute;
    int budg;
} kinoseans;

int main(void)
{
    setlocale(LC_ALL, "RUS");

    kinoseans kino[2] = {
        {"Домик_в_лесу", "Ужасы", 10, 12, 2026, 18, 30, 5000},
        {"Шрек", "Мультфильм", 11, 12, 2026, 20, 0, 3000}
    };

    FILE* f = fopen("kino.txt", "wt");
    for (int i = 0; i < 2; i++)
        fprintf(f, "%s %s %d %d %d %d %d %d\n",
            kino[i].filmname, kino[i].genre,
            kino[i].day, kino[i].month, kino[i].year,
            kino[i].hour, kino[i].minute, kino[i].budg);
    fclose(f);
    return 0;
}