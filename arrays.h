#ifndef ARRAYS_H
#define ARRAYS_H

#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>


double* full_elements(double* ptr_array, int size); // заполнение массива значениями собственной функции
double* calc_elements(double* ptr_array, int size); // обработка элементов массива (см. инд. вариант зад. 1.3 в лаб. 13)
int put_elements(double* ptr_array, int size); // печать элементов массива
double func(double); /*Моя функция из лаб-8*/
double sum_three(double*, int); /*Сумма 3 чисел после минимального элемента*/
int find_max_after(double*, int); /*Второй макс. элемент*/

#endif