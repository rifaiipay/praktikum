#include<iostream>
using namespace std;

int main (){

    int jumlahBakteri = 15;
    int waktuMenit;
    cout << "Berapa input waktu (dalam menit)? ";
    cin >> waktuMenit;
    for(int i = 0; i < waktuMenit; i++){
        jumlahBakteri *= 2;
        cout << "Setelah menit ke-" << i+1 << " jumlah bakteri: " << jumlahBakteri << endl;
    }
    cout << "Jumlah bakteri setelah " << waktuMenit << " menit adalah " << jumlahBakteri << endl;

}