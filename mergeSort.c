#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void merge (int arr[], int p, int q, int r)
{
    int temp[r-p+1];
    int i=p,j=q+1,k=0;
    while(i<=q && j<=r)
    {
        if(arr[i]<arr[j])
            temp[k++]=arr[i++];
        else
            temp[k++]=arr[j++];
    }
    while(i<=q)
        temp[k++]=arr[i++];
    while(j<=r)
        temp[k++]=arr[j++];
    for(i=p,k=0;i<=r;i++,k++)
        arr[i]=temp[k];
}

void mergeSort(int arr[], int p, int r)