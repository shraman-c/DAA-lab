#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// QuickSort Partition logic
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

// QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Binary Search function
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n, key;
    clock_t startTime, endTime;

    printf("Enter the size of array: ");
    if (scanf("%d", &n) != 1) return 1;

    // Memory allocation
    int *arr = malloc(n * sizeof(int));
    if (arr == NULL) return 1;

    // Fill with random data
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000;
    }

    // Binary search requires a sorted array
    quickSort(arr, 0, n - 1);
    
    // Pick a key to search for (middle element)
    key = arr[n / 2];

    // Benchmark the search loop
    startTime = clock();
    for (int i = 0; i < 100000; i++) {
        binarySearch(arr, n, key);
    }
    endTime = clock();

    double CPU_timeUsed = ((double)(endTime - startTime)) / CLOCKS_PER_SEC;
    
    printf("Time: %.6lf\n", CPU_timeUsed);

    free(arr);
    return 0;
}