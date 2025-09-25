#include <iostream>

using namespace std;

int main() {
    int a;
    cin >> a;
    int b = 1;
    while (a != 0) {
        for (int i = 1; i <= b; i++) {
            cout << b;
        }
        cout << endl;
        a--;
        b++;
    }
    if (a == 0 ) {
        cout << "The depth is 0";
    }
    return 0;
}
