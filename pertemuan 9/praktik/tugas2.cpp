#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[] = "KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";
    int len = strlen(text);
    
    cout << text << endl;

    for(int i = 0; i < len; i++) {
        text[i] = tolower(text[i]);
    }
    
    for(int i = 0; i < len/2; i++) {
        char temp = text[i];
        text[i] = text[len-1-i];
        text[len-1-i] = temp;
    }
    
    cout << "\nHasil setelah dibalik dan diubah menjadi huruf kecil:" << endl;
    cout << text << endl;
    
    return 0;
}
