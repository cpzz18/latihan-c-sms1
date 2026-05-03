#include <stdio.h>
#include <string.h>

struct Karyawan {
    int nik;
    int jumlah_anak;
    char nama[30];
    char jeniskelamin[20];
    char ttl[50];
    char alamat[100];
    char jabatan[20];
    char status[20];
    char divisi[30];
    float tunjangan;
    float um;
    float gaji_pokok;
    float total_gaji;
};

int main() {
    struct Karyawan karyawan[2]; 
    int jml, i;

    printf("Masukan jumlah karyawan: ");
    scanf("%d", &jml);

    for (i = 0; i < jml; i++) {
        printf("====================================\n");
        printf("        INPUT DATA KARYAWAN KE-%d\n", i + 1);
        printf("====================================\n");

        printf("Masukkan NIK               : ");
        scanf("%d", &karyawan[i].nik);
    
        printf("Masukkan Nama              : ");
        scanf(" %[^\n]", karyawan[i].nama);

        printf("Masukkan Jenis Kelamin     : ");
        scanf(" %[^\n]", karyawan[i].jeniskelamin);

        printf("Masukkan Tempat Tanggal Lahir : ");
        scanf(" %[^\n]", karyawan[i].ttl);

        printf("Masukkan Alamat            : ");
        scanf(" %[^\n]", karyawan[i].alamat);

        printf("Masukkan Jabatan (karyawan/supervisor/manager/direktur): ");
        scanf(" %[^\n]", karyawan[i].jabatan);

        // menentukan gaji pokok
        if (strcmp(karyawan[i].jabatan, "karyawan") == 0)
            karyawan[i].gaji_pokok = 3000000;
        else if (strcmp(karyawan[i].jabatan, "supervisor") == 0)
            karyawan[i].gaji_pokok = 5000000;
        else if (strcmp(karyawan[i].jabatan, "manager") == 0)
            karyawan[i].gaji_pokok = 8000000;
        else if (strcmp(karyawan[i].jabatan, "direktur") == 0)
            karyawan[i].gaji_pokok = 10000000;
        else {
            printf("Jabatan tidak valid!\n");
            break;
        }

        printf("Masukkan Status (single/menikah): ");
        scanf(" %[^\n]", karyawan[i].status);

        // cek status
        if (strcmp(karyawan[i].status, "single") == 0) {
            karyawan[i].tunjangan = 0;
            karyawan[i].um = 200000;
            karyawan[i].jumlah_anak = 0;
        } else if (strcmp(karyawan[i].status, "menikah") == 0) {
            printf("Masukkan Jumlah Anak       : ");
            scanf("%d", &karyawan[i].jumlah_anak);
            karyawan[i].tunjangan = karyawan[i].jumlah_anak * (0.025 * karyawan[i].gaji_pokok);
            karyawan[i].um = 250000;
        } else {
            printf("Status tidak valid!\n");
            break;;
        }

        printf("Masukkan Divisi            : ");
        scanf(" %[^\n]", karyawan[i].divisi);

        // total gaji
        karyawan[i].total_gaji = karyawan[i].gaji_pokok + karyawan[i].tunjangan + karyawan[i].um;
    }

    // OUTPUT DATA
    for (i = 0; i < jml; i++) {
        printf("\n====================================\n");
        printf("            DATA KARYAWAN KE-%d\n", i + 1);
        printf("====================================\n");
        printf("NIK             : %d\n", karyawan[i].nik);
        printf("Nama            : %s\n", karyawan[i].nama);
        printf("Jenis Kelamin   : %s\n", karyawan[i].jeniskelamin);
        printf("TTL             : %s\n", karyawan[i].ttl);
        printf("Alamat          : %s\n", karyawan[i].alamat);
        printf("Jabatan         : %s\n", karyawan[i].jabatan);
        printf("Status          : %s\n", karyawan[i].status);
        printf("Jumlah Anak     : %d\n", karyawan[i].jumlah_anak);
        printf("------------------------------------\n");
        printf("Gaji Pokok      : Rp.%.2f\n", karyawan[i].gaji_pokok);
        printf("Tunjangan       : Rp.%.2f\n", karyawan[i].tunjangan);
        printf("Uang Makan      : Rp.%.2f\n", karyawan[i].um);
        printf("TOTAL GAJI      : Rp.%.2f\n", karyawan[i].total_gaji);
        printf("------------------------------------\n");
        printf("Divisi          : %s\n", karyawan[i].divisi);
        printf("====================================\n");
    }

    return 0;
}
