//
// Created by Stefan Andonov on 3.12.26.
//


#include<iostream>
using namespace std;


int main () {

    int matrix[100][100];

    int m,n;

    cin >> m >> n;

    for (int i = 0; i < m; ++i) { //row index 0,1,2,3,4,..
        for (int j = 0; j < n; ++j) { //column index -> we input all the elements in the row i
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}