


#include<iostream>

using namespace std;

int sumR(int number) {
    if (number == 0) {
        return 0;
    }
    return number % 10 + sumR(number/10);
}

int main() {

    int n;
    cin >> n;

    cout <<sumR(n);

    return 0;
}