#include <iostream>

using namespace std;

int main()
{
    setlocale(0, "Russian");
    int number1;
    double number2;
    float number3;
    char symbol;
    cout << "Введите целое число: ";
    cin >> number1;
    cout << "Введите дробное число: ";
    cin >> number2;
    cout << "Введите дробное число: ";
    cin >> number3;
    cout << "Введите один символ: ";
    cin >> symbol;
    cout << "Результаты вычислений:" << endl;
    cout << "Сложение: " << number1 + number2 << endl;
    cout << "Вычитание: " << number1 - number2 << endl;
    cout << "Умножение: " << number2 * number3 << endl;
    cout << "Деление: " << number1 / number2 << endl;
    cout << "Введённый символ: " << symbol << endl;

    return 0;
}


