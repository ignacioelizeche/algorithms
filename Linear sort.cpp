#include <iostream>

using namespace std;

void LinearSort (int arr[], int n, int index, int minVal, int maxVal, int* count, int* output) {
    if (index >= n) return;

    output[count[arr[index] - minVal] - 1] = arr[index];
    count[arr[index] - minVal]--;

    LinearSort(arr, n, index + 1, minVal, maxVal, count, output);
}


void countingSort(int arr[], int n) {
    if (n <= 0) return;

    int minVal = arr[0];
    int maxVal = arr[0];

    // Find the min & max values of the array
    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    //calculate the range of the array, create count and output arrays
    int range = maxVal - minVal + 1;
    int* count = new int[range]();
    int* output = new int[n];

    // Store the count of each element
    for (int i = 0; i < n; i++) {
        count[arr[i] - minVal]++;
    }

    // Change count[i] so that it now contains the actual position of this element in output array
    for (int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }

    // Build the output array using recursion
    LinearSort(arr, n, 0, minVal, maxVal, count, output);
    
    // Copy the output array to arr
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }

    // Free allocated memory
    delete[] count;
    delete[] output;
}

int main() {
    int arr[] = {8,2,3,4,2,1,3};
    int n = sizeof(arr) / sizeof(arr[0]);

    countingSort(arr, n);


    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}