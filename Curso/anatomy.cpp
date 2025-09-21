#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    // type identifier = value;
    double price = 99.80;

    // type identifier;
    double tax;
    tax = 0.09;

    double finalPrice = price * (1 + tax);

    printf("The final price is %.2f", finalPrice);

    return 0;
}