#include <iostream>

using namespace std;

int main() {
    double total = 0.0;
    double a = 1000.0;
    double sum = 0;
    int n = 5;
    while (n != 0) {
        sum = a * 12;
        cout << sum << endl;
        a = a*1.03;
        total = total + sum;
        n--;
    }
    cout << "Total for 5 years is " << total << endl;
    return 0;
}
