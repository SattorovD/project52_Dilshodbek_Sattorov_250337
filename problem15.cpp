#include <iostream>

using namespace std;

int main() {
    int a;
    double sum = 0;
    cin >> a;
    for (int i = 1; i <= a; i++) {
        if (i == 1) {
            cout << "1/" << i;
        }
        else {
            cout << " + 1/" << i;
        }
        sum += 1.0/i;
    }
    cout << endl << "The sum is " << sum << endl;

    return 0;
}
