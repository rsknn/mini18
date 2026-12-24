#ifndef ROUTES_H
#define ROUTES_H
#include <stdio.h>

//Описание автобусного маршрута (вариант 7).
typedef struct {
    int number;          // Номер маршрута 
    char start_stop[40]; // Начальная остановка (без пробелов) 
    char end_stop[40];   // Конечная остановка (без пробелов) 
    double length;       // Длина маршрута в километрах 
    int stops;           // Количество остановок (не менее 2) 
} BusRoute;

/**
 * Считывает данные об одном автобусном маршруте с клавиатуры.
 * @return заполненная структура BusRoute
 */
BusRoute input_route(void);

/**
 * Выводит информацию об автобусном маршруте в консоль.
 * @param r структура с данными маршрута
 */
void print_route(BusRoute r);

/**
 * Проверяет, меньше ли среднее расстояние между остановками заданного порога.
 * @param r структура с данными маршрута
 * @param limit пороговое значение среднего расстояния (км)
 * @return 1, если среднее расстояние меньше limit; иначе 0
 */
int check(BusRoute r, double limit);

/**
 * Загружает три маршрута из текстового файла.
 * @param fname путь к входному файлу
 * @param r1 указатель на первый маршрут
 * @param r2 указатель на второй маршрут
 * @param r3 указатель на третий маршрут
 * @return 1 при успешном чтении всех записей
 */
int readfile(char* fname, BusRoute* r1, BusRoute* r2, BusRoute* r3);

#endif