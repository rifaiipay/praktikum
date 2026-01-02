#include <iostream>
using namespace std;

int main() {
    const float phi = 3.14;
    float r, t, luasLingkaran, volumeTabung;

    cout << "Masukkan jari-jari (r): ";
    cin >> r;
    cout << "Masukkan tinggi tabung (t): ";
    cin >> t;

    luasLingkaran = phi * r * r;
    volumeTabung = phi * r * r * t;

    cout << "\nLuas Lingkaran = " << luasLingkaran << endl;
    cout << "Volume Tabung = " << volumeTabung << endl;

    return 0;
}
