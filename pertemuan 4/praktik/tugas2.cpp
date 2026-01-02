#include <iostream>
using namespace std;

int main() {
    double a, b, hasil;
    char op;
    
    cout << "Masukkan angka pertama: ";
    cin >> a;
    
    cout << "Pilih operator (+, -, *, /): ";
    cin >> op;
    
    cout << "Masukkan angka kedua: ";
    cin >> b;
    
    switch(op) {
        case '+':
            hasil = a + b;
            cout << a << " + " << b << " = " << hasil << endl;
            break;
        case '-':
            hasil = a - b;
            cout << a << " - " << b << " = " << hasil << endl;
            break;
        case '*':
            hasil = a * b;
            cout << a << " * " << b << " = " << hasil << endl;
            break;
        case '/':
            if(b != 0) {
                hasil = a / b;
                cout << a << " / " << b << " = " << hasil << endl;
            } else {
                cout << "Error: Tidak bisa dibagi 0!" << endl;
            }
            break;
        default:
            cout << "Operator tidak valid!" << endl;
    }
    
    return 0;
}
