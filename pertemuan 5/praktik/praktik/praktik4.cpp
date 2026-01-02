#include<iostream>
using namespace std;

int main (){
    int angka;
    cout << "Input angka: ";
    cin >> angka;

    bool isPrima = true;
    
    if (angka <= 1) {
        isPrima = false;
    } else {
        for(int i = 2; i < angka; i++) {
            if(angka % i == 0) {
                isPrima = false;
                break;
            }
        }
    }
    
    if(isPrima) {
        cout << angka << " adalah bilangan prima" << endl;
    } else {
        cout << angka << " bukan bilangan prima" << endl;
    }
    
    return 0;
}