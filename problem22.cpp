#include <iostream>

using namespace std;

int main() {
    cout << "Miles  Kilometers" << endl;
    for (int miles = 1; miles <= 10; miles++) {
        double km = miles * 1.609;
        cout << miles << "  " << km << endl;
    }
    return 0;
}
