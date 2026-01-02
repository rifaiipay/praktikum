#include <iostream>
using namespace std;

int main()
{
    int jumNilai;
    cout << "berapa nilai yang akan diinputkan: ";
    cin >> jumNilai;

    int nilai[jumNilai];
    for (int i = 0; i < jumNilai; i++)
    {
        cout << "input nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    int minNilai = nilai[0];
    int maxNilai = nilai[0];
    for (int i = 1; i < jumNilai; i++)
    {
        if (nilai[i] < minNilai)
        {
            minNilai = nilai[i];
        }
        if (nilai[i] > maxNilai)
        {
            maxNilai = nilai[i];
        }
    }

    cout << "Nilai terkecil adalah: " << minNilai << endl;
    cout << "Nilai terbesar adalah: " << maxNilai << endl;

    return 0;
}