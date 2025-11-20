#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    const double* p = arr;
    double sum = 0;

    for (int i = 0; i < size; i++, p++)
        sum += *p;

    *result = sum / size;
}

int main() {
    int n;
    cin >> n;

    double* arr = new double[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    double result;
    avg(arr, n, &result);

    cout << result;

    delete[] arr;
    return 0;
}