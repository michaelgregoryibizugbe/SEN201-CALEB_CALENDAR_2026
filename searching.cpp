#include <iostream>
#include <vector>

using namespace std;

// 1. Linear Search Implementation
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

// 2. Insertion Logic (to keep the set ordered/sorted)
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int mySet[] = {12, 5, 8, 20, 1};
    int n = 5;
    int target = 8;

    cout << "Original set: 12, 5, 8, 20, 1" << endl;

    // Perform Insertion Sort
    insertionSort(mySet, n);
    cout << "Sorted set (Insertion): ";
    for(int i=0; i<n; i++) cout << mySet[i] << " ";
    cout << endl;

    // Perform Linear Search
    int result = linearSearch(mySet, n, target);
    if(result != -1)
        cout << "Element " << target << " found at index " << result << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
