#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* p = arr;
    int* maxPtr = arr;

    for (int i = 0; i < size; i++, p++) {
        if (*p > *maxPtr)
            maxPtr = p;
    }
    return maxPtr;
}

int main() {
    int n;
    cin >> n;

    int* arr = new int[n];
    for (int i = 0; i < n; i++) cin >> arr[i];

    int* maxP = findMax(arr, n);
    cout << *maxP;

    delete[] arr;
    return 0;
}