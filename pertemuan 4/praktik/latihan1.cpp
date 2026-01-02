#include <iostream>
using namespace std;

int main() {
   int a, b;
    cout << "Masukkan nilai a: ";
    cin >> a;
    cout << "Masukkan nilai b: ";
    cin >> b;

    if (a > b) {
        cout << "nilai a - b : " << a - b << endl;
    } else if (a < b) {
        cout << "nilai b - a : " << b - a << endl;
    } else {
        cout << "nilai a + b : "  << a + b << endl;
    }

    return 0;
}
