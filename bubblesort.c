#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void main() {
    clock_t startTime,endTime;
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    srand(time(NULL));   
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000; 
    }
    printf("Unsorted array: \n");
    printArray(arr, n);
    startTime = clock();
    bubbleSort(arr, n);
    endTime=clock();
    printf("Sorted array: \n");
    printArray(arr, n);
    
    double CPU_timeUsed = ((double)(endTime-startTime))/CLOCKS_PER_SEC;
    printf("Time:%lf",CPU_timeUsed);
}
