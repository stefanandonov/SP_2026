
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


    int iCenter, jCenter;

    cin >> iCenter >> jCenter;

    int left = jCenter;
    int up = iCenter;
    int down = m-iCenter-1;
    int right = n-jCenter-1;

    int rombSize = min(right,min(min(left,up),down));

    cout << rombSize;

    int sum = 0;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int distance = abs(i-iCenter)+abs(j-jCenter);
            if (distance<=rombSize){
                sum+=matrix[i][j];
            }
        }
    }
    return 0;
}