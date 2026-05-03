int find_kth_largest(int *arr, int size, int k) {
    for (int pass = 0; pass < k; pass++) {
        for (int j = 0; j < size - pass - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
    return arr[size - k];
}