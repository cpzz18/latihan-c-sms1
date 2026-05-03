#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Pegawai {
    int nik;
    string nama, jenis_kelamin, alamat, jabatan, status, divisi, ttl;
    int jumlah_anak = 0;
    float gaji, tunjangan, um;
};

int main() {
    int jml;
    cout << "Masukkan jumlah Pegawai: ";
    cin >> jml;
    cin.ignore();

    Pegawai data[jml];

    for (int i = 0; i < jml; i++) {
        system("cls");
        cout << "\n=====================================\n";
        cout << "     INPUT DATA PEGAWAI KE-" << i + 1 << endl;
        cout << "=====================================\n";

        cout << "NIK (angka!)         : ";
        cin >> data[i].nik;
        if (cin.fail()) {
            cin.clear();
            cout << "[!] Input salah (Harus Angka!!)";
            exit(0);
        }
        cin.ignore();

        cout << "Nama                 : ";
        getline(cin, data[i].nama);

        cout << "Jenis Kelamin        : ";
        getline(cin, data[i].jenis_kelamin);

        cout << "Tanggal Lahir        : ";
        getline(cin, data[i].ttl);

        cout << "Alamat               : ";
        getline(cin, data[i].alamat);

        cout << "Jabatan (karyawan/supervisor/manajer/direktur): ";
        cin >> data[i].jabatan;

        // statment jabatan
        if (data[i].jabatan == "karyawan")
            data[i].gaji = 3000000;
        else if (data[i].jabatan == "supervisor")
            data[i].gaji = 5000000;
        else if (data[i].jabatan == "manajer")
            data[i].gaji = 8000000;
        else if (data[i].jabatan == "direktur")
            data[i].gaji = 10000000;
        else {
            cout << "\n[!] Jabatan tidak ada\n";
            exit(0);
        }

        cin.ignore();
        cout << "Divisi               : ";
        getline(cin, data[i].divisi);

        cout << "Status (single/menikah): ";
        cin >> data[i].status;

        // statment tatus
        if (data[i].status == "single") {
            data[i].tunjangan = 0;
            data[i].um = 200000;
        } else if (data[i].status == "menikah") {
            cout << "Jumlah Anak          : ";
            cin >> data[i].jumlah_anak;
            data[i].tunjangan = data[i].jumlah_anak * (0.025 * data[i].gaji);
            data[i].um = 250000;
        } else {
            cout << "\n[!] Status tidak ada\n";
            exit(0);
        }
        cin.ignore();
    }

    // OUTPUT 
    cout << fixed << setprecision(0);
    for (int i = 0; i < jml; i++) {
        cout << "\n\n=====================================\n";
        cout << "         OUTPUT DATA PEGAWAI KE-" << i + 1 << endl;
        cout << "=====================================\n";
        cout << "NIK               : " << data[i].nik << endl;
        cout << "Nama              : " << data[i].nama << endl;
        cout << "Jenis Kelamin     : " << data[i].jenis_kelamin << endl;
        cout << "Tanggal Lahir     : " << data[i].ttl << endl;
        cout << "Alamat            : " << data[i].alamat << endl;
        cout << "Jabatan           : " << data[i].jabatan << endl;
        cout << "Divisi            : " << data[i].divisi << endl;
        cout << "Status            : " << data[i].status << endl;

        cout << "\n-------------------------------------\n";
        cout << "             TOTAL GAJI              \n";
        cout << "-------------------------------------\n";
        cout << "Gaji Pokok        : Rp " << data[i].gaji << endl;
        cout << "Tunjangan         : Rp " << data[i].tunjangan << endl;
        cout << "Uang Makan        : Rp " << data[i].um << endl;
        cout << "Total Gaji        : Rp " << (data[i].gaji + data[i].tunjangan + data[i].um) << endl;
        cout << "=====================================\n";
    }


    return 0;
}
