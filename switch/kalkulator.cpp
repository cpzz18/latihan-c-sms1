#include <iostream>
#include <cstdlib>

using namespace std;

int main () {
    float angka1, angka2, hasil;
    char op, ulg;

    do {
    system("clear");
    cout << "====================================\n";
    cout << "       KALKULATOR SEDERHANA" << endl;
    cout << "====================================\n";

    cout << "Masukan angka pertama       : "; cin >> angka1;
    cout << "Masukan angka kedua         : "; cin >> angka2;
    cout << "Pilih operator (+, -, *, /) : "; cin >> op;
    
    cout << "====================================\n";

    switch (op) {
        case '+':
        hasil = angka1 + angka2;
        cout << "Hasil : " << hasil << endl;
        break;
        case '-':
        hasil = angka1 - angka2;
        cout << "Hasil : " << hasil << endl;
        break;
        case '*':
        hasil = angka1 * angka2;
        cout << "Hasil : " << hasil << endl;
        break;
        case '/':
        if (angka2 != 0) {
            hasil = angka1 / angka2;
        } else {
            cout << "Error: Pembagian dengan nol!" << endl;
            hasil = 0;
        }
            cout << "Hasil : " << hasil << endl;
        break;
        default:
        cout << "Operator tidak valid!" << endl;
    }

    cout << "====================================\n";
    cout << "\nIngin mengulang? (y/n): ";
    cin >> ulg;

    }while (ulg == 'y' || ulg == 'Y');

    cout << "Terima kasih telah menggunakan kalkulator." << endl;
    return 0;

}