#include <iostream>

using namespace std;

int main() {
    int val;
    cin >> val;

    if (val <= 0) {
        cout << "To nie jest dodatnia liczba naturalna" << endl;
        return 0; 
    }

    cout << val << endl;
    return 0;
}