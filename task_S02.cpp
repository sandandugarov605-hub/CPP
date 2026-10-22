#include <iostream>

using namespace std;

int main()
{
    setlocale(0, "Russian");
    int number1, number2;

    cout << "¬ведите начало диапазона: ";
    cin >> number1;

    cout << "¬ведите конец диапазона: ";
    cin >> number2;

    for (int i = number1; i <= number2; i++) {
        if (i % 3 == 0) {
            cout << i << endl();
        }
    }

    return 0;
}


