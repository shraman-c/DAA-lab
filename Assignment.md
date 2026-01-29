# ASSIGNMENT 1

### Question 1
### Write a Program to show the Implementation of Bubble Sort.

---
#### Algorithm
-   Start with an array of $N$ elements.
    
-   Compare the first element with the second element.
    
-   If the first element is greater than the second, swap them.
    
-   Move to the next pair (2nd and 3rd) and repeat step 3.
    
-   Continue until the end of the array. The largest element will "bubble" to the end (index $N-1$).
    
-   Repeat the process for the remaining $N-1$ elements.
    
-   Stop when no swaps are performed in a pass (optimization) or when all passes are completed.
---
#### Source Code:  
``` c
    #include <stdio.h>
    #include <stdbool.h>
    
    // Function to perform Bubble Sort
    void bubbleSort(int arr[], int n) {
        int i, j, temp;
        bool swapped;
    
        for (i = 0; i < n - 1; i++) {
            swapped = false;
            
            // Last i elements are already in place
            for (j = 0; j < n - i - 1; j++) {
                
                // Compare adjacent elements
                if (arr[j] > arr[j + 1]) {
                    // Swap if they are in wrong order
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    
                    swapped = true;
                }
            }
    
            // If no two elements were swapped by inner loop, then break
            if (swapped == false)
                break;
        }
    }
    
    // Function to print an array
    void printArray(int arr[], int size) {
        int i;
        for (i = 0; i < size; i++)
            printf("%d ", arr[i]);
        printf("\n");
    }
    
    int main() {
        int arr[] = {64, 34, 25, 12, 22, 11, 90};
        int n = sizeof(arr) / sizeof(arr[0]);
    
        printf("Unsorted array: \n");
        printArray(arr, n);
    
        bubbleSort(arr, n);
    
        printf("Sorted array: \n");
        printArray(arr, n);
    
        return 0;
    }
```
#### Output
```
Unsorted array: 
64 34 25 12 22 11 90 
Sorted array: 
11 12 22 25 34 64 90 
```
#### Graph

![alt text](bubble_sort_performance-1.png)


