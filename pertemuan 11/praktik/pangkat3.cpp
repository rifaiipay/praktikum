#include <iostream>
using namespace std;

void pangkatTiga(int *x);

int main()
{
    int nilai;
    cout << "Masukkan sebuah nilai: ";
    cin >> nilai;
    pangkatTiga(&nilai);
    cout << "Nilai setelah dipangkatkan tiga: " << nilai << endl;
    return 0;
}

void pangkatTiga(int *x)
{
    *x = (*x) * (*x) * (*x);
}


