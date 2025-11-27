#include <iostream>
using namespace std;

class MyError {};

int main() {
    int x;
    cin >> x;

    try {
        if (x % 2 == 1) throw MyError();
        cout << "Even";
    }
    catch (MyError) {
        cout << "Odd number error";
    }
    return 0;
}