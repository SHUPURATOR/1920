#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");
    double a, b, h, x;
    int choice;

    printf("1 - новый файл, 2 - дозапись: ");
    scanf("%d", &choice);
    printf("¬ведите a, b, h: ");
    scanf("%lf %lf %lf", &a, &b, &h);

    FILE* f;
    if (choice == 1)
        f = fopen("temp.txt", "wt");
    else
        f = fopen("temp.txt", "at");

    for (x = a; x <= b; x += h)
        fprintf(f, "%.2f %.2f\n", x, x * x - 2 * x + 1);

    fclose(f);
    return 0;
}