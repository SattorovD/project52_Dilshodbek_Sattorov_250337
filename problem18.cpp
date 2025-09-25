#include <iostream>

using namespace std;

int main() {
    int n, m = 0;
    int sum = 0;
    cin >> n;
    while (n != 0) {
        if (n%10 == 1) {
            sum += static_cast<int>(pow(2, m));
        }
        m ++;
        n = n/10;
    }
    cout << "The decimal number is " << sum << endl;
    return 0;
}
