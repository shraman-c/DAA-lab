#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int n;
    printf("Enter the size of array: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    srand(time(NULL));   
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000; 
    }

    if (n <= 20) {
        printf("Unsorted array: \n");
        printArray(arr, n);
    }

    clock_t startTime = clock();
    quickSort(arr, 0, n - 1);
    clock_t endTime = clock();

    if (n <= 20) {
        printf("Sorted array: \n");
        printArray(arr, n);
    }
    
    double CPU_timeUsed = ((double)(endTime - startTime)) / CLOCKS_PER_SEC;
    printf("\nTime taken to sort %d elements: %.9f seconds\n", n, CPU_timeUsed);

    free(arr); 
    return 0;
}