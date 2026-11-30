
#include <iostream>
using namespace std;

class CreditCard {
public:
    int Number;
    float Balance;

    CreditCard(int n, float b) {
        Number = n;
        Balance = b;
    }

    void Put(float V) {
        Balance += V;
    }

    void Take(float V) {
        if (V <= Balance) {
            Balance -= V;
        }
        else {
            cout << "Недостаточно денег на карте!" << endl;
        }
    }
};

int main() {
    setlocale(0, "Russian");
    CreditCard firstCC(1234, 50);

    CreditCard* ptr = &firstCC;

    cout << "Номер карты: " << ptr->Number << endl;
    cout << "Баланс: " << ptr->Balance << " руб." << endl;

    ptr->Put(100);

    cout << "После пополнения: " << ptr->Balance << " руб." << endl;

    ptr->Take(30);

    cout << "После снятия: " << ptr->Balance << " руб." << endl;

    return 0;
}
