#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream myfile;
    myfile.open("Test.txt", ios::app);
    cout << "OPRASI FILE OFSTREAM" << endl;
    cout << "-------------------------------" << endl;
    if(!myfile){
        myfile<<"belajar oprasi file ofstream"<<endl;
        myfile.close();
        cout<<"file teks ditulis ke dalam file"<<endl; 

    } else {
        cout<<"file tidak ditemukan"<<endl;
    }
 return 0;
}