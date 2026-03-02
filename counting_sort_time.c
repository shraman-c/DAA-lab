#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_VALUE 1000   // Range of input values

void countingSort(int arr[], int n) {
    int *count = (int *)calloc(MAX_VALUE + 1, sizeof(int));
    int *output = (int *)malloc(n * sizeof(int));

    // Count occurrences
    for (int i = 0; i < n; i++)
        count[arr[i]]++;

    // Prefix sum
    for (int i = 1; i <= MAX_VALUE; i++)
        count[i] += count[i - 1];

    // Build output array
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    // Copy back
    for (int i = 0; i < n; i++)
        arr[i] = output[i];

    free(count);
    free(output);
}

int main() {
    int sizes[] = {1, 10, 50, 100, 200, 500, 1000, 2000,
                   5000, 10000, 20000, 50000,100000, 200000, 500000, 1000000};
    int numTests = sizeof(sizes) / sizeof(sizes[0]);

    printf("n,time_seconds\n");

    for (int t = 0; t < numTests; t++) {
        int n = sizes[t];
        int *arr = (int *)malloc(n * sizeof(int));

        // Generate random input
        for (int i = 0; i < n; i++)
            arr[i] = rand() % MAX_VALUE;

        clock_t start = clock();
        countingSort(arr, n);
        clock_t end = clock();

        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%d,%.6f\n", n, time_taken);

        free(arr);
    }

    return 0;
}
