#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
int find_median(int *arr, int size) {
    int mid = (size % 2 == 0) ? (size / 2 - 1) : (size / 2);
    for (int i = 0; i <= mid; i++) {
        int min_idx = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        
        int tmp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = tmp;
    }
    return arr[mid];
}