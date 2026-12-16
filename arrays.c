#include "arrays.h"
#define A 0
#define B 2
#define EPS 1e-8

double func(double x) {
	double res = pow(x, 3) + 3 * pow(x, 2) - 3 * sin(x);
	return res;
}

double* full_elements(double* arr, int size) {
	int i = 0;
	double step = (double)(B - A) / size;
	for (double x = A; i < size; x += step) {
		arr[i] = func(x);
		i++;
	}
	return arr;
}

double* calc_elements(double* arr, int size) {
	double* new_array = (double*)calloc(size, sizeof(double));
	if (new_array == NULL) {
		puts("error");
		return NULL;
	}

	for (int i = 0; i < size; i++) {
		new_array[i] = round((arr[i]));
	}

	return new_array;
}

int put_elements(double* arr, int size) {
	for (int i = 0; i < size; i++) {
		printf("%d) %lf\n", i, arr[i]);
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

double sum_elements(double* arr, int begin, int end) {
	double sum = 0;
	for (int i = begin; i <= end; i++) sum += arr[i];

	return sum;
}

int find_element(double* arr, int size, double element) {
	int res = 0;
	for (int i = 0; i < size; i++) {
		if (fabs(element - arr[i]) < EPS) {
			res = i;
			return res;
		}
	}
	
	return -1;
}

int find_max_index_from(double* arr, int size, int ka) {
	int max_i = ka;
	for (int i = ka; i < size; i++) {
		if (arr[i] > arr[max_i]) {
			max_i = i;
		}
	}
	return max_i;
}

int delete_above_val(double* arr, int size, double val) {
	int new_n = 0;
	for (int i = 0; i < size; i++) {
		if (arr[i] <= val) {
			arr[new_n] = arr[i];
			new_n++;
		}
	}

	return new_n;
}

double* put_number_after_last_neg(double* arr, int size) {
	int last_neg = -1;

	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			last_neg = i;
		}
	}

	if (last_neg == -1) {
		return arr;
	}

	int new_size = size + 1;
	double* new_arr = (double*)realloc(arr, new_size * sizeof(double));

	int pos = last_neg + 1;
	for (int i = new_size - 1; i > pos; i--) {
		new_arr[i] = new_arr[i - 1];
	}

	new_arr[pos] = -999;

	return new_arr;
}

