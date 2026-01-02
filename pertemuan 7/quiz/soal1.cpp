#include<iostream>
using namespace std;

int main(){

    int totalBelanja;
    cout << "Masukkan total belanja: ";
    cin >> totalBelanja;

    if(totalBelanja >= 500000){
        double diskon = totalBelanja * 0.2;
        double totalBayar = totalBelanja - diskon;
        cout << "Anda mendapatkan diskon 20%!" << endl;
        cout << "Total yang harus dibayar: " << totalBayar << endl;
    } else if(totalBelanja >= 200000){
        double diskon = totalBelanja * 0.1;
        double totalBayar = totalBelanja - diskon;
        cout << "Anda mendapatkan diskon 10%!" << endl;
        cout << "Total yang harus dibayar: " << totalBayar << endl;
    } else {
        cout << "Maaf, Anda tidak mendapatkan diskon" << endl;
        cout << "Total yang harus dibayar: " << totalBelanja << endl;
    }
};