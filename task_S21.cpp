#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    setlocale(0, "Russian");
    int number1, number2;

    cout << "¬ведите число A: ";
    cin >> number1;

    cout << "¬ведите число B (B > A): ";
    cin >> number2;

    ofstream file("output.txt");

    if (number2 > number1) {
        for (int i = number1; i <= number2; i++) {
            file << i * 3 << endl;
        }

        cout << "–езультаты записаны в файл output.txt" << endl;
    } else {
        cout << "ќшибка: B > A!" << endl;
    }

    file.close();

    return 0;
}
