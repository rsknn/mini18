#define _CRT_SECURE_NO_DEPRECATE
#include "routes.h"
#include <stdio.h>

BusRoute input_route(void) {
    BusRoute r;
    printf("Номер маршрута: ");
    scanf("%d", &r.number);
    printf("Начальная остановка: ");
    scanf("%39s", r.start_stop);
    printf("Конечная остановка: ");
    scanf("%39s", r.end_stop);
    printf("Длина маршрута (км): ");
    scanf("%lf", &r.length);
    printf("Количество остановок (не менее 2): ");
    scanf("%d", &r.stops);
    return r;
}

void print_route(BusRoute r) {
    printf("Маршрут №%d | %s -> %s | Длина: %.2lf км | Остановок: %d\n", r.number, r.start_stop, r.end_stop, r.length, r.stops);
}

int check(BusRoute r, double limit) {
    double avg = r.length / (r.stops - 1);
    if (avg < limit) {
        return 1;
    }
    else {
        return 0;
    }
}

int readfile(char* fname, BusRoute* r1, BusRoute* r2, BusRoute* r3) {
    FILE* in;
    if ((in = fopen(fname, "rt")) == NULL) {
        printf("Ошибка открытия файла для чтения\n");
        return 0;
    }
    int parsed1 = fscanf(in, "%d %39s %39s %lf %d", &r1->number, r1->start_stop, r1->end_stop, &r1->length, &r1->stops);
    int parsed2 = fscanf(in, "%d %39s %39s %lf %d", &r2->number, r2->start_stop, r2->end_stop, &r2->length, &r2->stops);
    int parsed3 = fscanf(in, "%d %39s %39s %lf %d", &r3->number, r3->start_stop, r3->end_stop, &r3->length, &r3->stops);
    fclose(in);
    return 1;
}