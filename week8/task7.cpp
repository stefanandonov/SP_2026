


#include<iostream>

using namespace std;

int sum8(int number) {
    if (number == 0) {
        return 0;
    }
    return (number % 10 == 8 ? 1 : 0) + sum8(number / 10);
}


int sum8v2(int number) {
    if (number == 0) {
        return 0;
    } else {
        int ld = number % 10;
        int sld = number / 10 % 10;
//        return (ld == 8 ? (sld==8 ? 2 : 1) : 0) + sum8v2(number/10);
        if (ld == 8) {
//            return (sld==8 ? 2 : 1) + sum8v2(number/10);
            if (sld==8){
                return 2 + sum8v2(number/10);
            } else {
                return 1 + sum8v2(number/10);
            }
        } else {
            return 0 + sum8v2(number / 10);
        }
    }

}

int main() {

    int n;
    cin >> n;

    cout << sum8v2(n);

    return 0;
}