#include <iostream>

using namespace std;

int main() {
    int value = 98765;
    int *ptr = &value; // um ponteiro pega a referencia de uma determinada variavel

    // na hora de imprimir se é possivel fazer de três formas: ptr = endereço ao qual ele aponta / *ptr = conteúdo do endereço que ele aponta / &ptr = endereço de memória do ponteiro.

    int *ptr2 = nullptr; // ponteiro nulo

    // um ponteiro é muito mais flexivel do que uma referencia

    return 0;
}