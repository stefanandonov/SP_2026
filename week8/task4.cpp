//
// Created by Stefan Andonov on 10.12.26.
//


#include<iostream>
using namespace std;

void countUp (int counter, int n){
    if (counter>n){
        return;
    }
    cout << counter << endl;
    countUp(counter+1, n);
}


void countUp2 (int n){
    if (n<0){
        return ;
    }
    countUp2(n-1);
    cout << n << endl;

}

void countDown (int n){
    if (n<0){
        return ;
    }
    cout << n << endl;
    countDown(n-1);
}

int main () {
//    countDown(10);
    countUp2( 3);
    return 0;
}