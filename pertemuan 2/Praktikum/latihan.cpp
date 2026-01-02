#include <iostream>
#include <conio.h>
#define harga 4500.02  

using namespace std;

int main() 
{
    float jumlah, total;

    cout << "Masukkan Jumlah Barang : ";
    cin >> jumlah; total = harga * jumlah;
    cout << "\nYang harus dibayar : " << total;

    getch();
}

