#include <iostream>
using namespace std;

int main(){

const int baris = 2;
const int kolom = 3;

int nomor[baris][kolom] = { 1, 4, 6, 2, 3, 5 };

for(int i = 0; i < baris; i++){
    for(int j = 0; j < kolom; j++){
        cout << nomor[i][j] << ' ';
    }

    return 0;
}

}