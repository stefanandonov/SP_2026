//
// Created by Stefan Andonov on 17.12.26.
//


#include<iostream>

using namespace std;

void swapWrong(int x, int y) {
    int temp = y;
    y = x;
    x = temp;
}

void swapPtr(int * xPtr, int * yPtr) {
    int temp = *yPtr;
    *yPtr = *xPtr;
    *xPtr = temp;
}

void swapRef(int &x, int &y){
    int temp = y;
    y = x;
    x = temp;
}

int main() {

    int a = 5, b = 6;

//    swapPtr(&a,&b);

    swapRef(a,b);

    cout << a << " " << b;
    return 0;
}