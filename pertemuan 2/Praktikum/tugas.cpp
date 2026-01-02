#include <iostream>
using namespace std;

int main() {
    float panjang, lebar, luas;

    cout << "Masukkan panjang persegi panjang: ";
    cin >> panjang;
    cout << "Masukkan lebar persegi panjang: ";
    cin >> lebar;

    luas = panjang * lebar;

    cout << "Luas = " << luas << endl;

    return 0;
}