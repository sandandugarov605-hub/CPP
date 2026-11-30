
#include <iostream>
#include <cmath>

using namespace std;

double get_square(double A, int N)
{
    double square;
    square = N * A * A / (4 * tan(3.1415 / N));
    return square;
}

int main()
{
    setlocale(0, "Russian");

    double side_size, square;
    int num_sides;

    cout << "¬ведите сторону A: ";
    cin >> side_size;

    cout << "¬ведите количество сторон N: ";
    cin >> num_sides;

    square = get_square(side_size, num_sides);

    cout << "ѕлощадь многоугольника: " << square << endl;

    return 0;
}
