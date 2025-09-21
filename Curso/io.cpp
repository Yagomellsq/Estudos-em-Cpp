#include <iostream>
using namespace std;

int main() {
    // insertion operator
    cout << "Hi!" << endl;
    cout << 3.14 << endl;

    int x = 3;
    cout << x << endl;

    cout << "Enter your name:" << endl;

    // extraction operator
    string name;
    cin >> name;

    cout << "Hi, " << name << endl;

    return 0;
}