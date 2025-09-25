#include <iostream>

using namespace std;

int main() {
    int a;
    cin >> a;
    int b = a;
    while (a != 0) {
        for (int i = 1; i <= b; i++) {
            cout << "*";
        }
        cout << endl;
        a--;
    }
    return 0;
}
