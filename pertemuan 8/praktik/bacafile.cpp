#include <iostream>
#include <fstream>
#include <cstring>
char sv_text;
using namespace std;

int main() {
    ifstream myfile;
    myfile.open("Test.txt");
    cout << "OPRASI FILE 2" << endl;
    cout << "-------------------------------" << endl;
    if(!myfile.fail()){
        cout<<"Isi dari file Test.txt adalah: ";
        while(!myfile.eof()){
            myfile.get(sv_text);
            cout<<sv_text;
            myfile.close();

        } 
    } else{
        cout<<"file tidak ditemukan"<<endl;
        }
getchar();
 return 0;
}