#include "arrays.h"
#define A 0
#define B 2

double func(double x) {
	double res = pow(x, 3) + 3 * pow(x, 2) - 3 * sin(x);
	return res;
}

double* full_elements(double* ptr_array, int size) {
	int i = 0;
	double step = (double)(B - A) / size;
	for (double x = A; i < size; x += step) {
		ptr_array[i] = func(x);
		i++;
	}
	return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
	double* new_array = (double*)calloc(size, sizeof(double));
	if (new_array == NULL) {
		puts("error");
		return -1;
	}

	for (int i = 0; i < size; i++) {
		new_array[i] = (int)(ptr_array[i]);
	}

	return new_array;
}

int put_elements(double* ptr_array, int size) {
	for (int i = 0; i < size; i++) {
		printf("%d) %lf\n", i, ptr_array[i]);
	}
	return 0;
}

double sum_three(double* a, int size) {
	int i, min_i = 0;
	double sum = 0;

	for (i = 1; i < size; i++) {
		if (a[i] < a[min_i]) {
			min_i = i;
		}
	}

	for (i = min_i + 1; i < size && i < min_i + 4; i++) {
		sum += a[i];
	}

	return sum;
}

int find_max_after(double* a, int size) {
	int i, max = 0, max_after = 0, res;

	for (i = 1; i < size; i++) {
		if (a[i] > a[max]) {
			max = i;
		}
	}

	for (i = 1; i < size; i++) {
		if (a[i] > a[max_after] && a[i] != a[max]) {
			max_after = i;
		}
	}
	res = (int)a[max_after];

	return res;
}