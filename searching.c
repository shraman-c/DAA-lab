#include <stdio.h>
#include <time.h>

int binarySearch(const int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1; 
    }
    return -1;
}

/*int linearSearch(const int arr[], int n, int key) {
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}*/

int main(void) {
    
    clock_t startTime,endTime;
    startTime = clock();
    int arr[] = {2, 3, 4, 10, 40, 48,56,58};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 10;

    int pos = binarySearch(arr, n, key);
    if (pos >= 0)
        printf("Element Found at %d Position\n", pos);
    else
        printf("Element Not Found\n");
    endTime=clock();
    double CPU_timeUsed = ((double)(endTime-startTime))/CLOCKS_PER_SEC;
    printf("Time:%lf",CPU_timeUsed);
    return 0;
}

