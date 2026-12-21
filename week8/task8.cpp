


#include<iostream>

using namespace std;

int nzdSimple(int m, int n) {
    if (n == 0) {
        return m;
    } else {
        return nzdSimple(n, m % n);
    }
}

int nzd(int m, int n, int div) {
    if (m % div != 0 && n % div != 0) {
        return 1;
    } else {
        if (m % div == 0 && n % div == 0) {
            return div * nzd(m / div, n / div, div);
        } else {
            return nzd(m, n, div + 1);
        }
    }
}


int main() {

    int array[100];
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    int nzd = nzdSimple(array[0],array[1]);

    for (int i = 2; i < n; ++i) {
        nzd = nzdSimple(nzd, array[i]);
    }

    cout << nzd;


    return 0;
}