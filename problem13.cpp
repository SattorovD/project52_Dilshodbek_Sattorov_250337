#include <iostream>

using namespace std;

int main() {
    int a;
    cin >> a;
    int b = 1;
    while (a != 0) {
        for (int i = 1; i <= b; i++) {
            cout << "*";
        }
        cout << endl;
        a--;
        b++;
    }
    return 0;
}
