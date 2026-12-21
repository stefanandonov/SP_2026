//
// Created by Stefan Andonov on 17.12.26.
//


#include<iostream>

using namespace std;

void minmax(int *array, int n, int *maxPtr, int *minPtr) {
    for (int i = 1; i < n; ++i) {
        if (*(array+i) > *maxPtr){
            *maxPtr = *(array+i);
        }

        if (*(array+i) < *minPtr){
            *minPtr = *(array+i);
        }
    }
}

void minmaxRef(int *array, int n, int &maxR, int &minR) {
    for (int i = 1; i < n; ++i) {
        if (array[i] > maxR){
            maxR = array[i];
        }

        if (array[i] < minR){
            minR = array[i];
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

    int max = array[0], min = array[0];

//    minmax(array, n, &max, &min);
    minmaxRef(array, n, max, min);

    cout << min << " " << max;

    return 0;
}