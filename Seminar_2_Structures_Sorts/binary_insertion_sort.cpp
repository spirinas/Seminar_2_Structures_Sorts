#include "binary_insertion_sort.h"

template<typename T>
int binarySearch(T arr[], T item, int low, int high) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == item)
            return mid + 1;
        else if (arr[mid] < item)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return low;
}

template<typename T>
void binaryInsertionSort(T arr[], int n) {
    int i, loc, j;
    T selected;

    for (i = 1; i < n; ++i) {
        j = i - 1;
        selected = arr[i];

        loc = binarySearch(arr, selected, 0, j);

        while (j >= loc) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = selected;
    }
}

template void binaryInsertionSort<int>(int arr[], int n);
template void binaryInsertionSort<double>(double arr[], int n);
template void binaryInsertionSort<char>(char arr[], int n);