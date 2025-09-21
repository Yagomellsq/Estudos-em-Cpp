#include <iostream>
using namespace std;

int main() {
    cout << "char " << sizeof(char) << " Bits" << endl;
    cout << "char8_t " << sizeof(char8_t) << " Bits" << endl;
    cout << "char16_t " << sizeof(char16_t) << " Bits" << endl;
    cout << "char32_t " << sizeof(char32_t) << " Bits" << endl;
    cout << "wchar_t " << sizeof(wchar_t) << " Bits" << endl;
    cout << "float " << sizeof(float) << " Bits" << endl;
    cout << "double " << sizeof(double) << " Bits" << endl;
    cout << "short int " << sizeof(short int) << " Bits" << endl;
    cout << "int " << sizeof(int) << " Bits" << endl;
    cout << "long int " << sizeof(long int) << " Bits" << endl;
    cout << "long long int " << sizeof(long long int) << " Bits" << endl;
    cout << "bool " << sizeof(bool) << " Bits" << endl;
    cout << "string " << sizeof(string) << " Bits" << endl;

    return 0;
}