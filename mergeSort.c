#include "mySort.h"  // Include the header file for myCopy and myCompare functions

// Function to merge two sorted subarrays into one sorted array
void merge(int array[], int left, int mid, int right) {
    // Declare variables:
    int i, j, k;  // i = index for left subarray, j = index for right subarray, k = index for merged array
    int n1 = mid - left + 1;  // Size of the left subarray
    int n2 = right - mid;     // Size of the right subarray

    // Temporary arrays to hold the left and right subarrays
    int L[n1], R[n2];

    // Copy data from the original array to the temporary left subarray (L[])
    for (i = 0; i < n1; i++)
        myCopy(&array[left + i], &L[i]);  // L[i] = array[left + i] (calls myCopy to track copy operations)

    // Copy data from the original array to the temporary right subarray (R[])
    for (j = 0; j < n2; j++)
        myCopy(&array[mid + 1 + j], &R[j]);  // R[j] = array[mid + 1 + j] (calls myCopy to track copy operations)

    // Merge the two temporary arrays (L[] and R[]) back into the original array
    i = 0;  // Index for the left subarray (L[])
    j = 0;  // Index for the right subarray (R[])
    k = left;  // Index for the merged array (array[])

    // Compare elements from L[] and R[] and copy the smaller one into array[]
    while (i < n1 && j < n2) {
        if (myCompare(L[i], R[j]) <= 0) {  // Compare L[i] and R[j] (calls myCompare to track comparisons)
            myCopy(&L[i], &array[k]);  // array[k] = L[i] (calls myCopy to track copy operations)
            i++;  // Move to the next element in L[]
        } else {
            myCopy(&R[j], &array[k]);  // array[k] = R[j] (calls myCopy to track copy operations)
            j++;  // Move to the next element in R[]
        }
        k++;  // Move to the next position in the merged array
    }

    // Copy any remaining elements from L[] (if any)
    while (i < n1) {
        myCopy(&L[i], &array[k]);  // array[k] = L[i] (calls myCopy to track copy operations)
        i++;  // Move to the next element in L[]
        k++;  // Move to the next position in the merged array
    }

    // Copy any remaining elements from R[] (if any)
    while (j < n2) {
        myCopy(&R[j], &array[k]);  // array[k] = R[j] (calls myCopy to track copy operations)
        j++;  // Move to the next element in R[]
        k++;  // Move to the next position in the merged array
    }
}

// Recursive function to sort the array using MergeSort
void mySort(int array[], unsigned int first, unsigned int last) {
    // Check if there is more than one element in the array
    if (first < last) {
        // Calculate the middle index
        int mid = first + (last - first) / 2;

        // Recursively sort the left half of the array
        mySort(array, first, mid);

        // Recursively sort the right half of the array
        mySort(array, mid + 1, last);

        // Merge the two sorted halves
        merge(array, first, mid, last);
    }
}