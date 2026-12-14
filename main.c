#include "arrays.h"

int main() {
	double* ptr_array;
	double* res_array;
	int size;

	setlocale(LC_CTYPE, "RUS");

	printf("Введите размер динамического массива: ");
	if (scanf("%d", &size) < 1) {
		printf("Ты ввёл неверное значение");
		return -1;
	}

	ptr_array = (double*)calloc(size, sizeof(double));
	if (ptr_array == NULL) {
		puts("error");
		return -1;
	}

	full_elements(ptr_array, size);
	res_array = calc_elements(ptr_array, size);
	put_elements(res_array, size);
	printf("Сумма 3 элементов после минимального: %lf\n", sum_three(res_array, size));
	printf("Второй по величине различный элемент массива: %d", find_max_after(res_array, size));
	
	free(ptr_array);
	free(res_array);

	return 0;
}

