//
// Created by Stefan Andonov on 10.12.26.
//


#include<iostream>
using namespace std;

int sum (int n) {
    if (n==1){
        return 1;
    } else {
        return n + sum(n-1);
    }
}

long factorial (int n){
    if (n==1){
        return 1;
    }
    return n * factorial(n-1); //repetitive step
}

long long fun (int n){
    if (n==1){
        return 1;
    } else {
        return factorial(sum(n))+fun(n-1);
    }
}

int main () {
//    int n = 5;
//    for (int i = 1; i <= n; ++i) {
//        cout << factorial(sum(i)) << endl;
//    }

    cout << fun(5);
    return 0;
}