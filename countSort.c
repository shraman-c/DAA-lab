//Count sort in c with time analysis and using random function
#include <stdio.h>
#include <time.h>    
#include <stdlib.h>
void countSort(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    int count[max + 1];
    for (int i = 0; i <= max; i++) {
        count[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }
    int index = 0;
    for (int i = 0; i <= max; i++) {
        while (count[i] > 0) {
            arr[index++] = i;
            count[i]--;
        }
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int generateUniqueRandoms(int arr[], int n, int range) {
    if (n > range) {
        return 0;
    }
    int *pool = (int *)malloc(sizeof(int) * range);
    if (pool == NULL) {
        return 0;
    }
    for (int i = 0; i < range; i++) {
        pool[i] = i;
    }
    for (int i = 0; i < n; i++) {
        int j = i + rand() % (range - i);
        int temp = pool[i];
        pool[i] = pool[j];
        pool[j] = temp;
        arr[i] = pool[i];
    }
    free(pool);
    return 1;
}
void main() {
    clock_t startTime, endTime;
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    const int maxRange = 100000;
    srand(time(NULL));
    if (!generateUniqueRandoms(arr, n, maxRange)) {
        printf("Unable to generate %d unique values in range 0..%d\n", n, maxRange - 1);
        return;
    }
    printf("Unsorted array: \n");
    printArray(arr, n);
    startTime = clock();
    countSort(arr, n);
    endTime = clock();
    printf("Sorted array: \n");
    printArray(arr, n);
    double CPU_timeUsed = ((double)(endTime - startTime)) / CLOCKS_PER_SEC;
    printf("Time: %lf\n", CPU_timeUsed);
}