//
// Created by Stefan Andonov on 3.12.26.
//


#include<iostream>

using namespace std;


int main() {

    int matrix[100][100];

    int m, n;

    cin >> m >> n;

    for (int i = 0; i < m; ++i) { //row index 0,1,2,3,4,..
        for (int j = 0; j < n; ++j) { //column index -> we input all the elements in the row i
            cin >> matrix[i][j];
        }
    }

    int cross = 0;
    for (int i = 1; i < m - 1; ++i) {
        for (int j = 1; j < n - 1; ++j) {
            if (matrix[i][j] == 1 && matrix[i - 1][j] == 1
                && matrix[i + 1][j] == 1 && matrix[i][j - 1] == 1
                && matrix[i][j + 1] == 1) {
                ++cross;
                matrix[i][j] = matrix[i - 1][j] = matrix[i + 1][j] = matrix[i][j - 1] = matrix[i][j + 1] = 0;

            }
        }
    }

//    for (int i = 0; i < m; ++i) {
//        for (int j = 0; j < n; ++j) {
//            cout << matrix[i][j] << " ";
//        }
//        cout << endl;
//    }

    cout << cross;
    return 0;
}