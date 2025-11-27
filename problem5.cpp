#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("data.txt");

    try {
        if (!file.is_open()) throw "File not found";

        int x;
        file >> x;
        cout << x;
    }
    catch (const char* msg) {
        cout << msg;
    }
    return 0;
}
