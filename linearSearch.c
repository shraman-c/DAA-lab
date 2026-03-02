//Linear search in c with time analysis and using random function
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int linearSearch(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
int main(void) {
    clock_t startTime,endTime;
    int n, x;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    srand(time(NULL));   
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000; 
    }
    printf("Array: \n");
    printArray(arr, n);
    printf("Enter the element to search: ");
    scanf("%d", &x);
    startTime = clock();
    int result = linearSearch(arr, n, x);
    endTime=clock();
    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found in array\n");
    
    double CPU_timeUsed = ((double)(endTime-startTime))/CLOCKS_PER_SEC;
    printf("Time:%lf",CPU_timeUsed);
}
