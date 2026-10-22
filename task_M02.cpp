#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    setlocale(0, "Russian");
    double side_size, square;
    int num_sides;
    cout << "¬ведите сторону A: ";
    cin >> side_size;
    cout << "¬ведите количество сторон N: ";
    cin >> num_sides;
    square = num_sides * side_size * side_size / (4 * tan(3.14 / num_sides));
    cout << "ѕлощадь многоугольника: " << square << endl;
    return 0;
}
