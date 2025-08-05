#include "mySort.h"  // Include the header file for myCopy and myCompare functions

void mySort(int array[], unsigned int first, unsigned int last) {
    // Declare variables:
    int i, j, key;  // i = current element, j = index for shifting, key = element to insert

    // Start the outer loop: iterate through the array from the second element to the last
    for (i = first + 1; i <= last; i++) {
        // Copy the current element (array[i]) into key
        myCopy(&array[i], &key);  // key = array[i] (calls myCopy to track copy operations)

        // Set j to the index just before i (start of the sorted portion)
        j = i - 1;  // j = i - 1

        // Inner loop: shift elements greater than key to the right
        while (j >= (int)first && myCompare(array[j], key) > 0) {
            // If array[j] > key, shift array[j] to the right (array[j + 1])
            myCopy(&array[j], &array[j + 1]);  // array[j + 1] = array[j] (calls myCopy to track copy operations)

            // Move j backward to check the next element in the sorted portion
            j--;  // j = j - 1
        }

        // Insert key into its correct position (array[j + 1])
        myCopy(&key, &array[j + 1]);  // array[j + 1] = key (calls myCopy to track copy operations)
    }
}