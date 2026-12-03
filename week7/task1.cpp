//
// Created by Stefan Andonov on 3.12.26.
//


#include<iostream>
using namespace std;


int main () {

    int n;
    cin >> n;

    int array [100];
    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    for (int i = 0; i < n; ++i) {

        for (int j = i+1; j < n; ++j) {

            if (array[i]==array[j]){
                //deletion

                for (int k = j; k < n-1; ++k) {
                    array[k]=array[k+1];
                }
                --n;
                --j;
            }

        }
    }

    for (int i = 0; i < n; ++i) {
        cout << array[i] << " ";
    }
    return 0;
}