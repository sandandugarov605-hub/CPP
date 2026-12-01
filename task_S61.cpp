#include <iostream>
using namespace std;

class Bucket {
public:
    int volume, used;

    Bucket(int v, int u) {
        volume = v;
        used = u;
    }

    void flush() {
        used = 0;
    }

    int fill(int v) {
        int free = volume - used;

        if (v <= free) {
            used += v;
            return 0;
        }
        else {
            used = volume;
            return v - free;
        }
    }
};

int main() {
    Bucket test_01(12, 3);

    cout << "1) " << test_01.volume << ", " << test_01.used << "\n";

    int rest = test_01.fill(14);

    cout << "2) " << test_01.used << ", " << rest << "\n";

    test_01.flush();

    rest = test_01.fill(8);

    cout << "3) " << test_01.used << ", " << rest << "\n";

    return 0;
}
