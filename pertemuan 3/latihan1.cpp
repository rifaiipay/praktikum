#include <iostream>

int main()
{
    using namespace std;

    int sisi, keliling;
    cout << "Masukkan panjang sisi segi lima: ";
    cin >> sisi;
    keliling = 0;
    keliling += sisi * 5;
    cout << "Keliling segi lima adalah: " << keliling << endl;

    return 0;
}
