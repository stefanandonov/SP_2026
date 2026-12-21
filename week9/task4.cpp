//
// Created by Stefan Andonov on 17.12.26.
//


#include<iostream>

using namespace std;

void swapPtr(int *xPtr, int *yPtr) {
    int temp = *yPtr;
    *yPtr = *xPtr;
    *xPtr = temp;
}

void bubbleSort(int *array, int n) {
    for (int i = 0; i < n; i++) { //push the largest number at the end
        for (int j = 0; j < n - i - 1; j++) { //TODO update j<n
            if (array[j] < array[j + 1]) {
                swapPtr(array + j, array + j + 1);
            }
        }
    }
}

int main() {

    int array[100];
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    bubbleSort(array, n);

    for (int i = 0; i < n; ++i) {
        cout << array[i] << " ";
    }

    return 0;
}