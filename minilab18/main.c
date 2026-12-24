#define _CRT_SECURE_NO_DEPRECATE
#include "routes.h"
#include <locale.h>
#include <stdio.h>
#include <windows.h>

int main() {
    setlocale(LC_CTYPE, "RUS");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    BusRoute r1, r2, r3;
    double limit;
    int found = 0;

    readfile("routes.txt", &r1, &r2, &r3);
    printf("Данные успешно прочитаны из файла routes.txt.\n");

    double avg1 = r1.length / (r1.stops - 1);
    double avg2 = r2.length / (r2.stops - 1);
    double avg3 = r3.length / (r3.stops - 1);

    printf("\nМаршруты и вычисленное среднее расстояние\n");
    print_route(r1);
    printf("Среднее расстояние между остановками: %.2lf км\n", avg1);
    print_route(r2);
    printf("Среднее расстояние между остановками: %.2lf км\n", avg2);
    print_route(r3);
    printf("Среднее расстояние между остановками: %.2lf км\n", avg3);

    printf("\nВведите заданное значение расстояния для отбора (км): ");
    scanf("%lf", &limit);

    printf("\nМаршруты со средним расстоянием меньше %.2lf км\n", limit);
    if (check(r1, limit) == 1) {
        print_route(r1);
        found++;
    }
    if (check(r2, limit) == 1) {
        print_route(r2);
        found++;
    }
    if (check(r3, limit) == 1) {
        print_route(r3);
        found++;
    }
    if (found == 0) {
        printf("Подходящих маршрутов не найдено.\n");
    }
    return 0;
}