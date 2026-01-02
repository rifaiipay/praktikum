#include <iostream>

int main()
{
    using namespace std;

    int a, b, c = 0, d = 0;
    // clrscr();
    cout << "Masukkan nilai a : ";
    cin >> a;
    cout << "Masukkan nilai b : ";
    cin >> b;
    c = a % b;
    d = a * b;
    cout << "Hasil sisa bagi a % b = " << c << endl;
    cout << "Hasil perkalian a * b = " << d << endl;

    return 0;
}
