#include <iostream>
#include "goodBye.h"

using namespace std;

void sayHello(){
  cout<<"Hello!"<<endl;
} // função declarada antes da main

void sayHi(); // escopo || estrutura da função

void incCopy(int value) { // parâmetro por cópia
    value++;
    value++;
    value++;
} // ele copia o valor da variavel ou do valor inserido ao chamar a função e faz as operações sem mudar a variavel colocada no inicio. 'alteração por retorno ou static'

void incRef(int& value) { // parâmetro por referência
    value++;
    value++;
    value++;
} // ele pega o endereço da variavel, alterando ela no decorrer da execução

int main() {
    int x = 10;

    sayHello();

    sayHi();

    goodBye();

    incCopy(x);

    cout << x << endl;

    incRef(x);

    cout << x << endl;

    return 0;
}

void sayHi() {
    cout<<"Hi!"<<endl;
} // função declarada depois da main

void goodBye() {
    cout<<"Goodbye!"<<endl;
} // função com header, em que o escopo || estrutura da função, está no header