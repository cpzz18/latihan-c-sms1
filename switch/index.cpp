#include <cstdlib>
#include <iostream>
#include <cstring> 
using namespace std;

int main() {
    char pil, nb[10], ket[20], jwb;
    float kode, h, biaya, jb, total;

lagi:
    system("clear");
    cout << "============================\n";
    cout << "        TOKO BUNGA           \n";
    cout << "============================\n";
    cout << "1. Anggrek   - Rp 50.000\n";
    cout << "2. Mawar     - Rp 30.000\n";
    cout << "3. Melati    - Rp 25.000\n";
    cout << "4. Tulip     - Rp 20.000\n";
    cout << "5. Matahari  - Rp 25.000\n";
    cout << "============================\n";
    cout << "Pilih kode bunga (1-5)     : "; 
    cin >> kode;
    cout << "Masukkan jumlah bunga      : "; 
    cin >> jb;

    if (kode == 1) {
        h = 50000;
        strcpy(nb, "Anggrek");
    } else if (kode == 2) {
        h = 30000;
        strcpy(nb, "Mawar");
    } else if (kode == 3) {
        h = 25000;
        strcpy(nb, "Melati");
    } else if (kode == 4) {
        h = 20000;
        strcpy(nb, "Tulip");
    } else if (kode == 5) {
        h = 25000;
        strcpy(nb, "Matahari");
    } else {
        cout << "\nKode bunga tidak tersedia!\n";
        cout << "Tekan Enter untuk ulang...";
        cin.ignore();
        cin.get();
        goto lagi;
    }

    system("clear");
    cout << "\n============================\n";
    cout << "A. Diantar (Rp 10.000)\n";
    cout << "B. Tidak Diantar (Gratis)\n";
    cout << "============================\n";
    cout << "Pilih jenis pengiriman (A/B): "; 
    cin >> pil;

    if (pil == 'A' || pil == 'a') {
        biaya = 10000;
        strcpy(ket, "Diantar");
    } else if (pil == 'B' || pil == 'b') {
        biaya = 0;
        strcpy(ket, "Tidak Diantar");
    } else {
        cout << "\nPilihan tidak ada!\n";
        cout << "Tekan Enter untuk ulang...";
        cin.ignore();
        cin.get();
        goto lagi;
    }

    total = (h * jb) + biaya;

    system("clear");
    cout << "============================\n";
    cout << "       STRUK PEMBELIAN     \n";
    cout << "============================\n";
    cout << "Nama Bunga   : " << nb << endl;
    cout << "Harga Satuan : Rp." << h << endl;
    cout << "Jumlah Bunga : " << jb << endl;
    cout << "Pengiriman   : " << ket << " (Rp " << biaya << ")\n";
    cout << "----------------------------\n";
    cout << "Total Bayar  : Rp." << total << endl;
    cout << "============================\n";

    cout << "Ingin membeli lagi? (Y/T): ";
    cin >> jwb;

    if (jwb == 'Y' || jwb == 'y')
        goto lagi;

    cout << "\nTerima kasih telah berbelanja di TOKO BUNGA CHANZ \n";

    return 0;
}
