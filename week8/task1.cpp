//
// Created by Stefan Andonov on 10.12.26.
//


#include<iostream>
using namespace std;

int main () {

    int matrix[100][100];

    int m, n;

    cin >> m >> n;

    for (int i = 0; i < m; ++i) { //row index 0,1,2,3,4,..
        for (int j = 0; j < n; ++j) { //column index -> we input all the elements in the row i
            cin >> matrix[i][j];
        }
    }

    for (int sizeN = 2; sizeN <=m && sizeN<=n; sizeN++){
        //iterate through different size of N letter
        int sum = 0;

        for (int i = 0; i < sizeN; ++i) {
            sum+=matrix[i][0];
        }

        for (int i = 0; i < sizeN; ++i) {
            sum+=matrix[i][sizeN-1];
        }

        for (int i = 1; i < sizeN-1; ++i) {
            sum+=matrix[i][i];
        }

        cout << sum << endl;
    }
    return 0;
}