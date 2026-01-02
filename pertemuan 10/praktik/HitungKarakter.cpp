#include <iostream>    
using namespace std;

int kalimatKarakter(string kalimat);

int main()
{
    string kalimat;
    cout << "Masukkan sebuah kalimat: ";
    getline(cin, kalimat);
    cout << "Jumlah karakter pada kalimat tersebut adalah " << kalimatKarakter(kalimat) << endl;
    return 0;
}

int kalimatKarakter(string kalimat)
{
    int jumlah = 0;
    for(int i = 0; kalimat[i] != '\0'; i++)
    {
        jumlah++;
    }
    return jumlah;
}
