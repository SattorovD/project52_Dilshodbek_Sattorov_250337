#include <iostream>

using namespace std;

int main() {
    int m, p = 0, n = 0, s = 0, a = 0;
    cout << "Enter an integer, the input ends if it is 0: ";
    while (cin >> m && m != 0) {
        if (m > 0) {
            p++;
            s += m;
            a++;
        }
        else if (m < 0) {
            n++;
            s+=m;
            a++;
        }
    }
    double average = 0.0;
    if (a > 0) {
        average = s*1.0/a;
    }
    cout << "The number of positives is " << p << endl;
    cout << "The number of negatives is " << n << endl;
    cout << "The average is " << average << endl;
    cout << "The total is " << s << endl;

    return 0;
}
