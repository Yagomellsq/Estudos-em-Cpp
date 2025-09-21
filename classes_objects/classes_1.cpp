#include <iostream>
#include <sstream>
using namespace std;

class Date {
public:
    int day;
    int month;
    int year;

    Date() : Date(0, 0, 0) {

    }

    Date(int dd, int mm, int yy) {
        this->day = dd;
        this->month = mm;
        this->year = yy;
    }

    Date(int yy, int mm) : month(mm), year(yy) {
        day = 0;
    }
};

int main() {
    Date d1;
    d1.day = 10;
    cout << d1.day << '\t' << &d1.day << endl;

    Date d2(1, 1, 1970);
    cout << d2.day << '\t' << &d2.day << endl;

    Date d3{1, 2};
    cout << d3.day << '\t' << &d3.day << endl;

    return 0;
}