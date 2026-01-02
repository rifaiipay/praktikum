#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan angka: ";
    cin >> n;

    if (n % 2 == 0) {
        cout << "Angka merupakan bilangan genap\n";
    } else {
        cout << "Angka merupakan bilangan ganjil\n";
    }
    return 0;
}
