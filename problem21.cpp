#include <iostream>
using namespace std;
#include <unistd.h>

int main() {
    int s;
    cout << "Enter the number of seconds: ";
    cin >> s;

    for (int i = s; i > 0; i--) {
        cout << i << " second";
        if (i > 1) {
            cout << "s";
        }
        cout << " remaining" << endl;
        sleep(1);
    }

    cout << "Stopped" << endl;
    return 0;
}
