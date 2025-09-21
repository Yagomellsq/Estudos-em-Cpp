#include <iostream>

using namespace std;

int main() {
    int a = 2;
    int b = a; // atribuição de cópia do valor

    a++;
    b--;

    cout << a << "" << b;

    return 0;
}