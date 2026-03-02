//Selection Sort in C with time analysis
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        int min_idx = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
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
        arr[i] = rand() % 100000; 
    }
    printf("Unsorted array: \n");
    printArray(arr, n);
    startTime = clock();
    selectionSort(arr, n);
    endTime=clock();
    printf("Sorted array: \n");
    printArray(arr, n);
    
    double CPU_timeUsed = ((double)(endTime-startTime))/CLOCKS_PER_SEC;
    printf("Time:%.9lf",CPU_timeUsed);
}
