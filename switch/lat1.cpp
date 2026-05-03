#include <cstdlib>
#include <iostream>
#include <stdlib.h>
using namespace std;

int pilMember, pilMenu, pilMakanan, pilMinuman;
int bayar = 0, bayar2 = 0, uangPembeli, kembalian, total;

void makanan() {
menu_makanan:
system("clear");
  cout << "\t=== FOOD PRICE === \n";
  cout << "1.  Ayam geprek           : 10000 \n";
  cout << "2.  Ayam Kremes           : 20000 \n";
  cout << "3.  Cireng isi ayam pedas : 3000 \n";
  cout << "4.  Seblak                : 15000 \n";
  cout << "5.  Selesai Memilih Makanan " << endl;
  cout << "Masukkan Pilihan : ";
  cin >> pilMakanan;

  switch (pilMakanan) {
  case 1: {
    cout << " Makanan Akan Segera Di Sajikan\n";
    cout << " Silahkan Menunggu Sebentar ^_- ";
    bayar += 10000;
    cin.ignore();
    cin.get();
    goto menu_makanan;
    break;
  }
  case 2: {
    cout << " Makanan Akan Segera Di Sajikan\n";
    cout << " Silahkan Menunggu Sebentar ^_- ";
    bayar += 20000;
    cin.ignore();
    cin.get();
    goto menu_makanan;
    break;
  }
  case 3: {
    cout << " Makanan Akan Segera Di Sajikan\n";
    cout << " Silahkan Menunggu Sebentar ^_- ";
    bayar += 3000;
    cin.ignore();
    cin.get();
    goto menu_makanan;
    break;
  }
  case 4: {
    cout << " Makanan Akan Segera Di Sajikan\n";
    cout << " Silahkan Menunggu Sebentar ^_- ";
    bayar += 15000;
    cin.ignore();
    cin.get();
    goto menu_makanan;
    break;
  }
  case 5: {
    return;
  }
  default: {
    cout << (" Makanan Yang Anda Inginkan Tidak Ada Di Dalam List Menu");
    goto menu_makanan;
  }
  }
}

void minuman() {
menu_minuman:
system("clear");
  cout << " \t=== Drink Price ===\n";
  cout << " 1. Es Teh           : 5000 \n";
  cout << " 2. Es campur        : 12000 \n";
  cout << " 3. Es Jeruk         : 6000 \n";
  cout << " 4. Selesai Memilih Minuman \n";
  cout << " Masukkan Pilihan Minuman : ";
  cin >> pilMinuman;

  switch (pilMinuman) {
  case 1:
    cout << " Minuman Akan segera Di Sajikan \n";
    cout << " Silahkan Mengunggu Sebentar ^_-";
    bayar2 += 5000;
    cin.ignore();
    cin.get();
    goto menu_minuman;
    break;
  case 2:
    cout << " Minuman Akan Segera Di Antar \n";
    cout << " Silahkan Menunggu Sebentar ^_-";
    bayar2 += 12000;
    cin.ignore();
    cin.get();
    goto menu_minuman;
    break;
  case 3:
    cout << " Minuman Akan Segera Di Antar \n";
    cout << " Silahkan Menunggu Sebentar ^_-";
    bayar2 += 6000;
    cin.ignore();
    cin.get();
    goto menu_minuman;
    break;
  case 4:
    return;
  default:
    cout << "Makanan Yang Anda Inginkan Tidak Ada Di Dalam List Menu";
    cin.ignore();
    cin.get();
    goto menu_minuman;
  }
}

void bannerCafe() {
    system("clear");
  cout << "\n========================================== \n";
  cout << "       ~~~SELAMAT DATANG DICAFE~~~         \n";
  cout << "                DAUN KOPI                  \n";
  cout << "========================================== \n";
}

void pembayaran() {
    system("clear");
  cout << "Rincian Pembayaran :";
  cout << " \n Total Pembelian Makanan :";
  cout << " Rp." << bayar;
  cout << " \n Total Pembelian Minuman :";
  cout << " Rp." << bayar2;
  total = bayar + bayar2;
  cout << " \n Total                   : Rp." << total << endl;
  cout << "----------------------------------\n";
  cout << " \n Masukan Uang Anda       : ";
  cin >> uangPembeli;
  cout << "----------------------------------\n";
  kembalian = uangPembeli - total;
  cout << " Kembalian                  : Rp." << kembalian;
  cin.ignore();
  cin.get();
}

int main() {
menu:
system("clear");
  bannerCafe();
  cout << " Menu Cafe Kami : \n";
  cout << " 1. List Makanan \n";
  cout << " 2. List Minuman \n";
  cout << " 3. Transaksi \n";
  cout << "Masukkan Pilihan : ";
  cin >> pilMenu;

  switch (pilMenu) {
  case 1: {
    bannerCafe();
    makanan();
    goto menu;
  } break;
  case 2: {
    bannerCafe();
    minuman();
    goto menu;
  } break;
  case 3: {
    pembayaran();
    goto menu;
    break;
    cout << "Makanan Yang Anda Ingginkan Tidak Ada Di List Menu";
  }
  }
}