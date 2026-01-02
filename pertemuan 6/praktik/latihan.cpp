#include<iostream>
using namespace std;

int main(){
    int jumlahNilai;
    cout << "Masukkan jumlah nilai yang akan diinput: ";
    cin >> jumlahNilai;

    int nilai[jumlahNilai];
    float total = 0;
    for(int i = 0; i < jumlahNilai; i++){
        cout << "Masukkan nilai ke-" << (i + 1) << ": ";
        cin >> nilai[i];
        total += nilai[i];
    }
    
    float rataRata = total / jumlahNilai;
    cout << "Nilai rata-rata: " << rataRata << endl;

    return 0;
}