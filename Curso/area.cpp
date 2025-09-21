#include <iostream>
using namespace std;

auto func() -> decltype(auto){
    int x;
    return x;
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    constexpr float PI = 3.14159265358979323846;
    cout << "Insira o número do raio da circunferência:" << endl;

    float raio;
    cin >> raio;

    const float area = PI * raio * raio;
    cout << "A área da circunferência é de " << area << "!" << endl;

    return 0;
}
