#include <iostream>
#include <cstdlib>

using namespace std;

int pilMember, pilMenu, pilMakanan, pilMinuman;
int bayar = 0, bayar2 = 0, totalBayar = 0, uang = 0, kembalian = 0;
float diskon = 0, totalDiskon = 0;

void bannerCafe() {
    cout << "====================================\n";
    cout << "          ☕  CAFE AWAW  ☕          \n";
    cout << "====================================\n";
    cout << "   Tempat Nongkrong Santai & Nikmat  \n";
    cout << "====================================\n\n";
}

void makanan() {
makan:
    system("clear");
    bannerCafe();
    cout << "===    MENU MAKANAN  ===" << endl;
    cout << "1. Nasi Goreng Spesial   - Rp 15.000" << endl;
    cout << "2. Mie Ayam Chanz Style  - Rp 12.000" << endl;
    cout << "3. Sate Ayam Madura      - Rp 20.000" << endl;
    cout << "4. Ayam Geprek Pedas     - Rp 18.000" << endl;
    cout << "5. Bakmi Jawa            - Rp 14.000" << endl;
    cout << "6. Kwetiaw Goreng        - Rp 16.000" << endl;
    cout << "7. Soto Ayam Lamongan    - Rp 13.000" << endl;
    cout << "------------------------------------" << endl;
    cout << "8. Kembali ke Menu Utama" << endl;
    cout << "------------------------------------" << endl;
    cout << "Pilih makanan: ";
    cin >> pilMakanan;

    switch (pilMakanan) {
        case 1:
            cout << "\n  Nasi Goreng sedang dimasak..." << endl;
            bayar += 15000;
            break;
        case 2:
            cout << "\n  Mie Ayam Chanz sedang disiapkan..." << endl;
            bayar += 12000;
            break;
        case 3:
            cout << "\n  Sate Ayam sedang dibakar dengan cinta..." << endl;
            bayar += 20000;
            break;
        case 4:
            cout << "\n  Ayam Geprek Pedas sedang digeprek..." << endl;
            bayar += 18000;
            break;
        case 5:
            cout << "\n  Bakmi Jawa sedang diaduk..." << endl;
            bayar += 14000;
            break;
        case 6:
            cout << "\n  Kwetiaw Goreng sedang dimasak..." << endl;
            bayar += 16000;
            break;
        case 7:
            cout << "\n  Soto Ayam Lamongan sedang disajikan..." << endl;
            bayar += 13000;
            break;
        case 8:
            return;
        default:
            cout << "\n  Pilihan tidak ada di menu kami.\n";
            break;
    }

    cout << "\nTekan Enter untuk memilih lagi...";
    cin.ignore();
    cin.get();
    goto makan;
}

void minuman() {
minum:
    system("clear");
    bannerCafe();
    cout << "===   MENU MINUMAN  ===" << endl;
    cout << "1. Es Teh Manis       - Rp.5.000" << endl;
    cout << "2. Es Jeruk Segar     - Rp.7.000" << endl;
    cout << "3. Kopi Hitam         - Rp.10.000" << endl;
    cout << "4. Jus Alpukat        - Rp.12.000" << endl;
    cout << "5. Lemon Tea          - Rp.8.000" << endl;
    cout << "6. Cappuccino         - Rp.15.000" << endl;
    cout << "7. Matcha Latte       - Rp.18.000" << endl;
    cout << "----------------------------------" << endl;
    cout << "8. Kembali ke Menu Utama" << endl;
    cout << "----------------------------------" << endl;
    cout << "Pilih minuman (1-4): ";
    cin >> pilMinuman;

    switch (pilMinuman) {
        case 1:
            cout << "\n  Es Teh sedang disajikan..." << endl;
            bayar2 += 5000;
            break;
        case 2:
            cout << "\n  Es Jeruk segar sedang diperas..." << endl;
            bayar2 += 7000;
            break;
        case 3:
            cout << "\n☕ Kopi Hitam kupu-kupu sedang diseduh..." << endl;
            bayar2 += 10000;
            break;
        case 4:
            cout << "\n  Jus Alpukat segar sedang dibuat..." << endl;
            bayar2 += 12000;
            break;
        case 5:
            cout << "\n  Lemon Tea sedang disiapkan..." << endl;
            bayar2 += 8000;
            break;
        case 6:
            cout << "\n Cappuccino berbusa sedang diracik..." << endl;
            bayar2 += 15000;
            break;
        case 7:
            cout << "\n Matcha Latte hijau sedang dikocok..." << endl;
            bayar2 += 18000;
            break;
        case 8:
            return;
        default:
            cout << "\n  Pilihan tidak ada di menu kami.\n";
            break;
    }

    cout << "\nTekan Enter untuk memilih lagi...";
    cin.ignore();
    cin.get();
    goto minum;
}

void pembayaran() {
    bannerCafe();
    cout << "==========   PEMBAYARAN   ==========" << endl;
    cout << "Total Pembelian Makanan : Rp." << bayar << endl;
    cout << "Total Pembelian Minuman : Rp." << bayar2 << endl;
    totalBayar = bayar + bayar2;
    cout << "--------------------------------------" << endl;
    cout << "Total Bayar             : Rp." << totalBayar << endl;

    // statment member
    if (pilMember == 1) {
        diskon = 0.1 * totalBayar;
        totalDiskon = totalBayar - diskon;
        cout << "Diskon Member (10%)     : Rp." << diskon << endl;
        cout << "Total Bayar Setelah Diskon: Rp. " << totalDiskon << endl;
    } else {
        totalDiskon = totalBayar;
    }

    cout << "--------------------------------------" << endl;
    cout << "Masukkan Uang Anda      : Rp.";
    cin >> uang;

    if (uang >= totalDiskon) {
        kembalian = uang - totalDiskon;
        cout << "\nKembalian Anda          : Rp." << kembalian << endl;
        cout << "\n Terima Kasih Telah Berkunjung ke Cafe kamii!" << endl;
        cout << "   Semoga harimu sehangat secangkir kopi kami " << endl;
        cout << "\nTekan Enter untuk keluar...";
        cin.ignore();
        cin.get();
        exit(0);
    } else {
        cout << "\n⚠️  Uang Anda Tidak Cukup!" << endl;
        cout << "Tekan Enter untuk kembali ke menu utama...";
        cin.ignore();
        cin.get();
        system("clear");
    }
    
}

int main() {
    system("clear");
    bannerCafe();
    cout << "Apakah Anda Member? " << endl;
    cout << "1. Ya, saya member" << endl;
    cout << "2. Tidak, saya bukan member" << endl;
    cout << "Pilih (1/2): ";
    cin >> pilMember;

menuUtama:
    system("clear");
    bannerCafe();
    cout << "=== MENU UTAMA CAFE CHANZ ===" << endl;
    cout << "1.   Menu Makanan" << endl;
    cout << "2.   Menu Minuman" << endl;
    cout << "3.   Pembayaran" << endl;
    cout << "4.   Keluar" << endl;
    cout << "==============================" << endl;
    cout << "Pilih Menu (1-4): ";
    cin >> pilMenu;

    switch (pilMenu) {
        case 1:
            makanan();
            goto menuUtama;
        case 2:
            minuman();
            goto menuUtama;
        case 3:
            pembayaran();
            goto menuUtama;
        case 4:
            cout << "\nTerima kasih telah datang ke Cafe Chanz!" << endl;
            cout << "Sampai jumpa lagi ☕" << endl;
            return 0;
        default:
            cout << "\nPilihan tidak valid!" << endl;
            cin.ignore();
            cin.get();
            goto menuUtama;
    }
}
