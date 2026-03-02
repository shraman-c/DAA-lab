//insertionSort.c
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
int main(void) {
    clock_t startTime,endTime;
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    srand(time(NULL));   
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 1000; 
    }
    printf("Unsorted array: \n");
    printArray(arr, n);
    startTime = clock();
    insertionSort(arr, n);
    endTime=clock();
    printf("Sorted array: \n");
    printArray(arr, n);
    
    double CPU_timeUsed = ((double)(endTime-startTime))/CLOCKS_PER_SEC;
    printf("Time:%lf",CPU_timeUsed);
}