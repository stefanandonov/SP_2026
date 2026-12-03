//
// Created by Stefan Andonov on 3.12.26.
//


#include<iostream>

using namespace std;


int main() {

    int matrix[100][100];

    int n;

    cin >> n;

    for (int i = 0; i < n; ++i) { //row index 0,1,2,3,4,..
        for (int j = 0; j < n; ++j) { //column index -> we input all the elements in the row i
            cin >> matrix[i][j];
        }
    }

    int max, min;
    max = min = matrix[0][1];

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (i!=j){
                if (matrix[i][j] < min) {
                    min = matrix[i][j];
                }
                if (matrix[i][j] > max) {
                    max = matrix[i][j];
                }
            }

        }
    }

//    cout << max << " " << min << endl;
    int diff = max - min;

//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < n; ++j) {
//            if (i==j){
//                matrix[i][j]=diff;
//            }
//        }
//
//    }


    for (int i = 0; i < n; ++i) {
        matrix[i][i]=diff;
    }




    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}