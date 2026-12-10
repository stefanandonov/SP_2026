//
// Created by Stefan Andonov on 26.11.26.
//


#include<iostream>
using namespace std;

bool isPrime (int n, int divisor){
    if (divisor==n){
        return true;
    }
    if (n%divisor==0){
        return false;
    }
    return isPrime(n, divisor+1);
}

int nextPrime (int n){
    if (isPrime(n,2)){
        return n;
    }
    return nextPrime(n+1);
}

int main () {

    int n = 573;

    int next = nextPrime(n+1);

    cout << next << " - " << n << " = " <<next-n;
    return 0;
}