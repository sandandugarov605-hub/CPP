#include <iostream>

using namespace std;

int main()
{
    setlocale(0, "Russian");
    int strok, stolb;

    cout << "¬ведите размер таблицы (строки и столбцы): ";
    cin >> strok >> stolb;

    for (int i = 1; i <= strok; i++) {
        for (int j = 1; j <= stolb; j++) {
            cout << i * j << "\t";
        }
        cout << endl;
    }

    return 0;
}
