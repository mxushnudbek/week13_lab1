#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr)
        cout << "null";
    else
        cout << *p;
}

int main() {
    string s;
    cin >> s;

    if (s == "n") {

        printIfValid(nullptr);
    }
    else {
        int* p = new int;
        *p = stoi(s);
        printIfValid(p);
        delete p;
    }

    return 0;
}