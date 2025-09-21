#include <iostream>
#include <cstdio>
#include <locale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    int num[3];
    cout << "Digite 3 números inteiros" << endl;
    for (int & i : num) {
        cin >> i;
    }
    if (num[0] > num[1] && num[0] > num[2]) {
        printf("O maior é %d", num[0]);
    } else if (num[1] > num[2]) {
        printf("O maior é %d", num[1]);
    } else {
        printf("O maior é %d", num[2]);
    }

    // FEITO    --------------------------------------------------------------------------------------------------------

    return 0;
}