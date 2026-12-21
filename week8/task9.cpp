#include <iostream>

using namespace std;

int *firstAffordable(int *arr, int n, int budget) {
    int i = 0;
    int *ptr = arr;
    while (*ptr > budget) {
        ptr++;
    }
    return ptr;
}

void summarize(int t[], int n, int limit, int *deposits, int *withdrawals, int *large) {
    for (int i = 0; i < n; ++i) {
        if (t[i] > 0) {
            ++(*deposits);
        }
        if (t[i] < 0) {
            ++(*withdrawals);
        }
        if (t[i] > limit) {
            ++(*large);
        }
    }
}

int findPeak(int a[], int low, int high) {
    if (low == high){
        return low;
    }
    int mid = (low+high)/2;
    if (a[mid]<a[mid+1]){
        return findPeak(a, mid+1, high);
    } else {
        return findPeak(a,low, mid);
    }
}

int main() {
    int n;
    cin >> n;

    int array[100];
    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    int p = findPeak(array, 0, n-1);



    return 0;
}
