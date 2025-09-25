#include <iostream>
using namespace std;

int main() {
    for (int a = 10000; a <= 100000; a += 10000) {
        double sum = 0.0;
        for (int i = 0; i < a; i++) {
            if (i % 2 == 0) {
                sum += 1.0 / (2 * i + 1);
            } else {
                sum -= 1.0 / (2 * i + 1);
            }
        }
        double pi = 4 * sum;
        cout << "i = " << a << "  pi = " << pi << endl;
    }
    return 0;
}
