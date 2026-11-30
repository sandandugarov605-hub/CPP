
#include <iostream>
#include <math.h>
using namespace std;

double mySin(double x) {
    double sum = x;
    double tekush = x;

    for (int i = 1; i < 10; i++) {
        tekush = -tekush * x * x / ((2 * i) * (2 * i + 1));
        sum += tekush;
    }

    return sum;
}

int main() {
    setlocale(0, "Russian");
    double x;

    cout << "Введите угол в радианах: ";
    cin >> x;

    cout << "Мой синус: " << mySin(x) << endl;
    cout << "Функция sin(): " << sin(x) << endl;

    return 0;
}
