#ifndef ARRAYS_H
#define ARRAYS_H

#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

// заполнение массива значениями собственной функции
double* full_elements(double* arr, int size);

// обработка элементов массива (см. инд. вариант зад. 1.3 в лаб. 13)
double* calc_elements(double* arr, int size);

// печать элементов массива
int put_elements(double* arr, int size);

/*Моя функция из лаб-8*/
double func(double);

/*Вычисляет сумму 3 чисел после минимального элемента*/
double sum_three(double*, int);

/*Второй макс. элемент*/
int find_max_after(double*, int);

/*вычисление суммы элементов массива от индекса begin до индекса end включительно*/
double sum_elements(double* arr, int begin, int end); 

/*Возвращает индекс найденного элемента или - 1, если такого элемента нет*/
int find_element(double* arr, int size, double element);

/*Поиск порядкового номера максимального значения из элементов, начиная с индекса ka.*/
int find_max_index_from(double* arr, int size, int ka);

/*Удаление элементов значение которых превышает A(в return выводится кол-во элементов после изменения)*/
int delete_above_val(double* arr, int size, double val);

/*Вставка числа -999 после последнего отрицательного.*/
double* put_number_after_last_neg(double* arr, int size);
#endif