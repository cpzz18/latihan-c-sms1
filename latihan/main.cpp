#include <iostream>
#include <iomanip>

using namespace std;

int main()
{

    string nama, jenis_kelamin, alamat, jabatan, status, divisi, ttl;
    int nik, jumlah_anak;
    float gaji, tunjangan, um;

    
    cout << "=======================" << endl;
    cout << "========WELCOME==========" << endl;
    cout << "=======================" << endl;

    cout << "Masukan Nama: ";
    getline(cin, nama);

    cout << "Masukan NIK (angkaa!!): ";
    cin >> nik;
    if (cin.fail())
    {
        cin.clear();
        cout << "! Masukan angka";
        return 0;
    }
    cin.ignore();

    cout << "Masukan tanggal lahir: ";
    getline(cin, ttl);

    cout << "Masukan jenis kelamin: ";
    getline(cin, jenis_kelamin);

    cout << "Masukan alamat: ";
    getline(cin, alamat);

    cout << "jabatan: ";
    cin >> jabatan;
    if (jabatan == "karyawan")
    {
        gaji = 3000000;
    }
    else if (jabatan == "supervisor")
    {
        gaji = 5000000;
    }
    else if (jabatan == "manager")
    {
        gaji = 8000000;
    }
    else if (jabatan == "direktur")
    {
        gaji = 100000000;
    }
    else
    {
        cout << "\nJabatan tidak Valid";
        return 0;
    }

    cin.ignore();
    cout << "Masukan divisi: ";
    getline(cin, divisi);

    cout << "Masukan status: ";
    cin >> status;
    if (status == "single")
    {
        tunjangan = 0;
        um = 200000;
    }
    else if (status == "menikah")
    {
        cout << "Masukan jumlah anak: ";
        cin >> jumlah_anak;
        tunjangan = jumlah_anak * (0.25 * gaji);
        um = 250000;
    }
    else
    {
        cout << "status tidak valid";
        return 0;
    }
    cout << fixed << setprecision(0);
    cout << "\n\n=====================================\n";
    cout << "           OUTPUT BIODATA            \n";
    cout << "=====================================\n";
    cout << "NIK               : " << nik << endl;
    cout << "Nama              : " << nama << endl;
    cout << "Jenis Kelamin     : " << jenis_kelamin << endl;
    cout << "Tanggal Lahir     : " << ttl << endl;
    cout << "Alamat            : " << alamat << endl;
    cout << "Jabatan           : " << jabatan << endl;
    cout << "Divisi            : " << divisi << endl;
    cout << "Status            : " << status << endl;

    cout << "\n-------------------------------------\n";
    cout << "             TOTAL GAJI              \n";
    cout << "-------------------------------------\n";
    cout << "Gaji Pokok        : Rp " << gaji << endl;
    cout << "Tunjangan         : Rp " << tunjangan << endl;
    cout << "Uang Makan        : Rp " << um << endl;
    cout << "Total Gaji        : Rp " << (gaji + tunjangan + um) << endl;
    cout << "=====================================\n";
    cout << "              SELESAI                \n";
    cout << "=====================================\n";
}