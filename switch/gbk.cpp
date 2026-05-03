#include <iostream>
#include <cstdlib>
#include <cstring>

using namespace std;

void tampilanpil(int pilihan) {
    switch (pilihan) {
        case 1:
        cout << "Gunting" << endl; break;
        case 2:
        cout << "Batu" << endl; break;
        case 3:
        cout << "Kertas" << endl; break;
        default:
        cout << "Pilihan tidak ada!" << endl; break;  
    }
    
}

string penentuan(int user, int komputer) {
    if (user == komputer) {
        return "Seri";
    } else if ((user == 1 && komputer == 3) || (user == 2 && komputer == 1) || (user == 3 && komputer == 2)){
        return "Menang";
    }else {
        return "Kalah";
    }
} 

int main () {
    int user, komputer;
    char ulg;

    strand(time(0));

    do {
        system("clear");

        cout << "============================" << endl;
        cout << "    GUNTING BATU KERTAS" << endl;
        cout << "============================" << endl;
        cout << "1. Gunting" << endl;
        cout << "2. Batu" << endl;
        cout << "3. Kertas" << endl;
        cout << "============================" << endl;
        cout << "Masukan pilihan (1-3) : "; cin >> user;

        komputer = rand() % 3 + 1;

        cout << "Pilihan User : "; tampilanpil(user);
        cout << "Pilihan Komputer : "; tampilanpil(komputer);
        
        cout << "=============================" << endl;
        cout << penentuan(user, komputer) << endl;
        cout << "=============================" << endl;
        cout << "Ingin mengulang? (y/n) : "; cin >> ulg;
    }
}