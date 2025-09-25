#include <iostream>

using namespace std;

int main() {
    int n = 0;
    int m = 1;

    while (m * 2 < 30000) {
        m = m * 2;
        n++;
    }
    cout << "The largest n is: " << n << endl;
    cout << "2^" << n << " = " << m << " < 30000" << endl;
    return 0;
}
