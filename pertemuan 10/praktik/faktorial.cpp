#include <iostream>
using namespace std;

int angkaFaktorial(int n);

int main()
{
    int angka;
    cout << "===============================" << endl;
    cout << "Masukkan sebuah angka: ";
    cin >> angka;
    cout << "===============================" << endl;
    cout << "Faktorial dari " << angka << " adalah " << angkaFaktorial(angka) << endl;
    return 0;
}

int angkaFaktorial(int n)
{
   for(int i = n - 1; i >= 1; i--)
   {
       n = n * i;
   }
}