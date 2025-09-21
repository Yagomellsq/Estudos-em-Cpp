#include <iostream>

using namespace std;

int main() {
    int a = 10; // 32 bits = 4 bytes
    int & aRef = a; // referencia a variável - não é necessário o & no 'a' para referenciar o ponteiro

    cout << a << '\t' << &a << endl;
    cout << aRef << '\t' << &aRef << endl;
    cout << aRef << '\t' << *&aRef << endl; // o '*' serve para (des)referenciar uma referencia

    return 0;
}