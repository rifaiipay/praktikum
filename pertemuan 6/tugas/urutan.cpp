#include<iostream>
using namespace std;

int main(){
    int nilai;
    cout << "berapa nilai yang akan diinputkan: ";
    cin >> nilai;

    int nilaiArray[nilai];
    for(int i = 0; i < nilai; i++){
        cout << "input nilai ke-" << i + 1 << ": ";
        cin >> nilaiArray[i];  
    }

    cout << "\nNilai array urutan normal: ";
    for(int i = 0; i < nilai; i++){
        cout << nilaiArray[i] << " ";
    }

    cout << "\nNilai array urutan terbalik: ";
    for(int i = nilai - 1; i >= 0; i--){
        cout << nilaiArray[i] << " ";
    }
    
    return 0;
}



