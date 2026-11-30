#include <iostream>

using namespace std;

int main()
{
    setlocale(0, "Russian");
    int number1, number2, del, ost;

    cout << "¬ведите число которое надо поделить: ";
    cin >> number1;

    cout << "¬ведите часло на которое будете делить: ";
    cin >> number2;

    if (number2!=0 && number1>number2)
    {
        del = number1/number2;
        ost = number1%number2;
        cout<<"деление на цело = "<< del << endl;
        cout<<"ќстаток от делени€ = "<< ost << endl;
    }
    else
    {
        cout<<"ќшибка!"<< endl;
    }
    return 0;
}


