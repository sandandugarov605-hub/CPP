#include <iostream>
#include <string>
using namespace std;

int main() {
    setlocale(0, "Russian");
    string numbers[10] = {
        "Ноль", "Один", "Два", "Три", "Четыре",
        "Пять", "Шесть", "Семь", "Восемь", "Девять"
    };

    int n;

    cout << "Введите число от 0 до 9: ";
    cin >> n;

    if (n >= 0 && n <= 9) {
        cout <<"Ваше число пишется так: "<< numbers[n] << endl;
    }
    else {
        cout << "Нужно ввести число от 0 до 9!" << endl;
    }

    return 0;
}
