#include <iostream>
using namespace std;

int main() {

    // scope resolution operator
    std::cout << "Good morning" << std::endl;
    cout << "Good evening" << endl;

    /*
     * O scope resolution operator é um bloco de código que chama as funções dentro dele, como: namespace dps{
     *  int a;
     * }
     *
     * podendo ser chamado posteriormente em: dps::a;
     *
     * sendo bem equivalente a instância de struct ou classes, igual a: dps.a;
    */

    return 0;
}