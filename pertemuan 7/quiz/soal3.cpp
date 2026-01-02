#include<iostream>
using namespace std;

int main(){

    int jumlahSiswa = 5;
    int nilai;

    for(jumlahSiswa = 1; jumlahSiswa <= 5; jumlahSiswa++){


    cout << "Nilai siswa ke -" << jumlahSiswa << ": ";
    cin >> nilai;

     if(nilai >= 80){
        cout << "Baik Sekali" << endl;
    } else if (nilai >= 70){
        cout << "Baik" << endl;
    } else if (nilai >= 60){
        cout << "Cukup" << endl;
    } else {
        cout << "Kurang" << endl;
    }


    }

   
}