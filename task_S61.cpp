#include <iostream>
using namespace std;

class Bucket {
public:
    int obsiy_v, nalitiy_v;

    Bucket(int v, int u) {
        obsiy_v = v;
        nalitiy_v = u;
    }

    void flush() {
        nalitiy_v = 0;
    }

    int fill(int v) {
        int free = obsiy_v - nalitiy_v;

        if (v <= free) {
            nalitiy_v += v;
            return 0;
        }
        else {
            nalitiy_v = obsiy_v;
            return v - free;
        }
    }
};

int main() {
    Bucket vedro1(12, 3);

    cout << "1) " << vedro1.obsiy_v << ", " << vedro1.nalitiy_v << "\n";

    int rest = vedro1.fill(14);

    cout << "2) " << vedro1.nalitiy_v << ", " << rest << "\n";

    vedro1.flush();

    rest = vedro1.fill(8);

    cout << "3) " << vedro1.nalitiy_v << ", " << rest << "\n";

    return 0;
}
