#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char kalimat1[] = "Teknik";
    char kalimat2[] = "Informatika";
    char hasil[50];
    
    cout << "\nKalimat 1 = " << kalimat1 << endl;
    cout << "Kalimat 2 = " << kalimat2 << endl;
    
    strcpy(hasil, kalimat1);
    strcat(hasil, kalimat2);
    
    cout << "\nMenjadi : " << hasil << endl;
    
    return 0;
}
