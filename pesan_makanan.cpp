#include <iostream>
#include <string>
using namespace std;

int main() {
    int pilihan, jumlah;
    string kode;
    int harga = 0;
    string namaMenu = "";

    cout << "===== PESAN MAKANAN =====" << endl;
    cout << "1. Nasi Goreng Spesial - Rp 15000" << endl;
    cout << "2. Mie Goreng - Rp 12000" << endl;
    cout << "3. Soto Ayam - Rp 10000" << endl;
    cout << "4. Es Teh Manis - Rp 8000" << endl;
    cout << "=========================" << endl;

    cout << "Pilih Menu (1-4): ";
    cin >> pilihan;

    if (pilihan == 1) {
        harga = 15000;
        namaMenu = "Nasi Goreng Spesial";
    } else if (pilihan == 2) {
        harga = 12000;
        namaMenu = "Mie Goreng";
    } else if (pilihan == 3) {
        harga = 10000;
        namaMenu = "Soto Ayam";
    } else if (pilihan == 4) {
        harga = 8000;
        namaMenu = "Es Teh Manis";
    } else {
        cout << "Pilihan tidak valid!" << endl;
        return 0;
    }

    cout << "Jumlah Porsi: ";
    cin >> jumlah;

    cout << "Kode Diskon (ketik HEMAT / -): ";
    cin >> kode;

    int total = harga * jumlah;

    if (kode == "HEMAT" || kode == "hemat") {
        total = total - (total * 10 / 100);
        cout << "Diskon 10% berhasil dipakai!" << endl;
    }

    cout << "=========================" << endl;
    cout << "Menu: " << namaMenu << endl;
    cout << "Jumlah: " << jumlah << endl;
    cout << "Total Bayar: Rp " << total << endl;
    cout << "Terima kasih sudah memesan!" << endl;

    return 0;
}
