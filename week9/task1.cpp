//
// Created by Stefan Andonov on 17.12.26.
//


#include<iostream>

using namespace std;

int main () {
//    int x = 5;
//    cout << &x << endl;
//
//    int * xPtr = &x;
//    cout << xPtr << endl;
//
//    (*xPtr)++;
//
//    cout << x;
//    return 0;


    int niza [100];
    //int * niza;

    for (int i = 0; i < 100; ++i) {
        niza[i]=(i+1)*2;
    }

    cout << *(niza+5); //niza[5]
}