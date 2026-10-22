#include <iostream>
#include <fstream>
using namespace std;

int main() {
    setlocale(0, "Russian");

    int number1, number2;

    cout << "Введите число A: ";
    cin >> number1;

    cout << "Введите число B (B > A): ";
    cin >> number2;

    ofstream file("output.txt");

    if (number2 > number1) {
        for (int i = number1; i <= number2; i++) {
            file << i * 3 << endl;
        }

        cout << "Результаты записаны в файл output.txt" << endl;
    } else {
        cout << "Ошибка: B > A!" << endl;
    }

    file.close();

    /* Кусок кода выше взят из Task_S21 */

    ifstream imputfile("output.txt");

    int number;
    int serial_number = 1;

    if (!imputfile.is_open()) {
        cout << "Не удалось открыть файл!" << endl;
        return 1;
    }

    while (imputfile >> number) {
        cout << serial_number << ". " << number << endl;
        serial_number++;
    }

    imputfile.close();

    return 0;
}
