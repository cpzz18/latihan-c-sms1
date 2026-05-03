#include <cstdio>
#include <iostream>
#include <cstdlib>

using namespace std;

int main () {
    char kode;
    system("clear");
    cout << "Masukan Kode Barang [A..C] : ";
    cin.get(kode);

    switch (kode) {
        case 'A':
        cout << "Barang A : Laptop" <<endl;
        break;

        case 'B':
        cout << "Barang B : Keyboard" <<endl;
        break;

        case 'C':
        cout << "Barang C : Mouse"  <<endl;
        break;

        default: 
        cout << "Barang tidak dikenali!" <<endl;
    }
    cout << "Tekan enter untuk keluar";
    cin.ignore();
    cin.get();
}