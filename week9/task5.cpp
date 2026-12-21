//
// Created by Stefan Andonov on 17.12.26.
//


#include<iostream>

using namespace std;


int binarySearch (int * array, int key, int start, int end){
    //USLOV: nizata da e sortirana vo rastecki redosled

    int middleIndex = (start+end)/2;
    if (start>=end){
        return -1;
    }
    if (array[middleIndex]==key){
        return middleIndex; // STOP uslovot na rekurzijata!
    } else if (key<array[middleIndex]){ //levo od sredinata
        return binarySearch(array, key, start, middleIndex-1);
    } else { //desno
        return binarySearch(array, key, middleIndex+1, end);
    }
}

int linearSearch (int * array, int n, int key){
    for (int i = 0; i < n; ++i) {
        if (array[i]==key){
            return i;
        }
    }
    return -1;
}

int main() {

    int array[100];
    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    int key;
    cin >> key;

//    cout << linearSearch(array, n, key) << endl;

    //0 1  2  3 4 5  6
    //5 10 15 8 7 22 100
    //88? -> linSearch(8)=3

    //0 1 2 3  4  5  6
    //5 7 8 10 15 22 100
    //1. binarySearch(array, 8, 0, 6)
    //middleIndex = (0+6)/2 // (start+end)/2
    //a[mi] = 10    8<MIDDLE
    //2. binarySearch(array, 8, 0, middle)

    cout << binarySearch(array, key, 0, n-1);



    return 0;
}