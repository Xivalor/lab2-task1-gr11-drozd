#include <stdio.h>

int isPerfectSquare(int number) {
		if (number <= 0) return 0;
		for (int i = 1; i * i <= number; i++) {
				if (i * i == number) return 1;
		}
		return 0;
}

int main() {
		int n;

		printf("Введите размер массива n: ");
		scanf("%d", &n);

		if (n <= 0) {
				printf("Ошибка: размер должен быть положительным\n");
				return 1;
		}

		int arr[n];

		printf("Введите %d натуральных чисел:\n", n);
		for (int i = 0; i < n; i++) {
				printf("arr[%d] = ", i);
				scanf("%d", &arr[i]);
		}

		printf("Полные квадраты: ");
		int found = 0;

		for (int i = 0; i < n; i++) {
				if (isPerfectSquare(arr[i])) {
						printf("%d ", arr[i]);
						found = 1;
				}
		}

		if (!found) {
				printf("нет полных квадратов");
		}
		printf("\n");

		return 0;
}