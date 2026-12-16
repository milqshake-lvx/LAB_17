#include "arrays.h"

int main() {
	double* ptr_array;
	double* res_array;
	int size, start, stop;
	double my_elem;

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

	printf("Второй по величине различный элемент массива: %d\n\n", find_max_after(res_array, size));

	printf("Введите интервал вычисления суммы по шаблону start stop: ");
	if (scanf("%d %d", &start, &stop) < 2 || start < 0 || stop >= size) {
		printf("Ты ввёл неверное значение");
		return -1;
	}
	printf("Сумма элементов в твоем интервале: %lf\n\n", sum_elements(res_array, start, stop));

	printf("Введи элемен, индекс которого хочешь найти: ");
	if (scanf("%lf", &my_elem) < 1) {
		printf("Ты ввёл неверное значение");
		return -1;
	}
	printf("Твой элемент под индексом: %d\n\n", find_element(res_array, size, my_elem));

	printf("Введи start от которого искать индекс макс. элемента: ");
	if (scanf("%d", &start) < 1) {
		printf("Ты ввёл неверное значение");
		return -1;
	}
	printf("Твой элемент под индексом: %d\n\n", find_max_index_from(res_array, size, start));

	printf("Введи элемент, значения выше которого удалятся из массива: ");
	if (scanf("%lf", &my_elem) < 1) {
		printf("Ты ввёл неверное значение");
		return -1;
	}
	int new_size = delete_above_val(res_array, size, my_elem);
	printf("Количество элементов нового массива: %d\n", new_size);
	double* temp = (double*)realloc(res_array, new_size * sizeof(double));
	if (temp == NULL) {
		puts("error");
		return -1;
	}
	res_array = temp;
	put_elements(res_array, new_size);

	printf("\nПосле вставки -999\n");
	res_array = put_number_after_last_neg(res_array, new_size);
	for (int i = 0; i < new_size; i++) {
		if (res_array[i] < 0) {
			new_size += 1;
			break;
		}
	}
	put_elements(res_array, new_size);

	free(ptr_array);
	free(res_array);

	return 0;
}

