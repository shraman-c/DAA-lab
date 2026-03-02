#include <stdio.h>
#include <stdlib.h>

void sorting(int *arr, int n) {
    int totalSwaps = 0;
    int rounds = 0;
    int swapped;

    do {
        swapped = 0;
        for (int i = 0; i < n - 1; ++i) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                swapped = 1;
                totalSwaps++;
            }
        }
        rounds++;
        printf("After round %d: ", rounds);
        for (int j = 0; j < n; ++j) {
            printf("%d ", arr[j]);
        }
        printf("\n");
    } while (swapped);

    printf("Total swaps: %d\n", totalSwaps);
    printf("Total rounds: %d\n", rounds);
}

int main(void) {
    int n;
    printf("Enter number of parcels: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }
    int *weights = malloc(n * sizeof(int));
    if (!weights) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Enter %d parcel weights:\n", n);
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &weights[i]) != 1) {
            printf("Invalid input.\n");
            free(weights);
            return 1;
        }
    }

    Sort(weights, n);

    free(weights);
    return 0;
}

