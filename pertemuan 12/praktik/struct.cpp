#include <iostream>
using namespace std;

int main() {
    struct mahasiswa {
        char nim[9];
        char nama[15];
        float nilai;
    };

    mahasiswa mhs;
    // clrscr();
    cout << "Masukkan NIM: ";
    cin >> mhs.nim;
    cout << "Masukkan Nama: ";
    cin >> mhs.nama;
    cout << "Masukkan Nilai: ";
    cin >> mhs.nilai;
    cout << "data yang telah di inputkan adalah: " << endl;
    cout << "NIM: " << mhs.nim << endl;
    cout << "Nama: " << mhs.nama << endl;
    cout << "Nilai: " << mhs.nilai << endl;
    return 0;
}

// struct siswa
// {
//     int no_induk;
//     string nama;
//     float nilai;
// };

// int main() {
//     siswa Arkan, Lukas;
//     Arkan.no_induk = 1;
//     Arkan.nama = "Arkan Januar";
//     Arkan.nilai = 75.5;
//     Lukas.no_induk = 2;
//     Lukas.nama = "Lukas Laksono";
//     Lukas.nilai = 89.9;

//     cout << Arkan.nama << "Dengan No Induk " << Arkan.no_induk << " Mendapatkan Nilai " << Arkan.nilai << endl;
//     cout << Lukas.nama << "Dengan No Induk " << Lukas.no_induk << " Mendapatkan Nilai " << Lukas.nilai << endl;
//     return 0;
// }

// struct siswa
// {
//     int no_induk;
//     string nama;
//     float nilai;
// };

// int main()
// {
//     siswa Jery = {1, "Jery Januar", 85.5};
//     siswa tono = {2, "Tono Laksono", 89.9};
//     cout << Jery.nama << "Mendapatkan Nilai " << Jery.nilai << endl;
//     cout << tono.nama << "Mendapatkan Nilai " << tono.nilai << endl;
//     return 0;
// }

// struct dataMahasiswa
// {
//     string name, npm, jurusan;
// };

// struct nilai
// {
//     float nilai_1, nilai_2;
// };

// struct 
// {
//     dataMahasiswa Data;
//     nilai Nilai;
// } mahasiswa;

// int main()
// {
//     cout << "Masukkan Nama Mahasiswa: ";
//     getline(cin, mahasiswa.Data.name);

//     cout << "Masukkan NPM Mahasiswa: ";
//     cin >> mahasiswa.Data.npm;

//     cout << "Masukkan Jurusan Mahasiswa: ";
//     cin >> mahasiswa.Data.jurusan;
    
//     cout << "Masukkan Nilai 1: ";
//     cin >> mahasiswa.Nilai.nilai_1;

//     cout << mahasiswa.Data.name << " "
//     << mahasiswa.Data.npm << " "
//     << mahasiswa.Data.jurusan << " "
//     << mahasiswa.Nilai.nilai_1 << endl;
//     return 0;
// }

// struct Calculator
// {
//     int add(int num1, int num2)
//     {
//         return num1 + num2;
//     }

//     int multiply(int num1, int num2)
//     {
//         return num1 * num2;
//     }
// };

// int main()
// {
//     Calculator calculator;
//     int num1, num2;

//     cout << "Enter first number: ";
//     cin >> num1;

//     cout << "Enter second number: ";
//     cin >> num2;

//     cout << num1 << " + " << num2 << " = " << calculator.add(num1, num2) << endl;
//     cout << num1 << " * " << num2 << " = " << calculator.multiply(num1, num2) << endl;
//     return 0;
// }