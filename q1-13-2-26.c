#include <stdio.h>
#include <stdlib.h>

void descSort(int *arr, int n) {
	for (int end = n - 1; end > 0; --end) {
		int minIndex = 0;
		for (int i = 1; i <= end; ++i) {
			if (arr[i] < arr[minIndex]) {
				minIndex = i;
			}
		}
		printf("Chosen value: %d, from index: %d\n", arr[minIndex], minIndex);
		int temp = arr[end];
		arr[end] = arr[minIndex];
		arr[minIndex] = temp;
	}
}
int main(void) {
	int n;
	printf("Enter number of scores: ");
	if (scanf("%d", &n) != 1 || n <= 0) {
		printf("Invalid size.\n");
		return 1;
	}
    int *scores = malloc(n * sizeof(int));
	if (!scores) {
        printf("Memory allocation failed.\n");
        return 1;
    }
	printf("Enter %d scores:\n", n);
	for (int i = 0; i < n; ++i) {
		if (scanf("%d", &scores[i]) != 1) {
			printf("Invalid input.\n");
			free(scores);
			return 1;
		}
	}

	descSort(scores, n);

	printf("Final sorted list (descending): ");
	for (int i = 0; i < n; ++i) {
		printf("%d", scores[i]);
		if (i < n - 1) {
			printf(" ");
		}
	}
	printf("\n");

	free(scores);
	return 0;
}