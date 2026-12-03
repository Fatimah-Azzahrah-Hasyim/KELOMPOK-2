#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Obat {
    int kode;
    string nama;
    int stok;
    int kedaluwarsa;
};

Obat dataObat[20] = {
    {512, "Paracetamol 500mg", 120, 2027},
    {507, "Amoxicillin 500mg", 60, 2026},
    {515, "Vitamin C 1000mg", 200, 2028},
    {503, "Antasida Doen", 45, 2026},
    {510, "Ibuprofen 400mg", 80, 2027},
    {501, "Cetirizine 10mg", 35, 2027},
    {514, "Omeprazole 20mg", 50, 2026},
    {506, "Loratadine 10mg", 40, 2028}
};

int jumlahData = 8;

void tampilkanData() {
    cout << "\n========== DATA OBAT APOTEK ==========\n";

    cout << left
         << setw(10) << "Kode"
         << setw(25) << "Nama Obat"
         << setw(10) << "Stok"
         << setw(15) << "Kedaluwarsa" << endl;

    cout << string(60, '-') << endl;

    for (int i = 0; i < jumlahData; i++) {
        cout << left
             << setw(10) << dataObat[i].kode
             << setw(25) << dataObat[i].nama
             << setw(10) << dataObat[i].stok
             << setw(15) << dataObat[i].kedaluwarsa
             << endl;
    }
}

void tambahdata() {

    if (jumlahData >= 20) {
        cout << "\nMaaf, kapasitas array sudah penuh!\n";
        return;
    }

    cout << "\n========== TAMBAH DATA OBAT ==========\n";

    cout << "Masukkan kode obat       : ";
    cin >> dataObat[jumlahData].kode;

    cin.ignore();

    cout << "Masukkan nama obat       : ";
    getline(cin, dataObat[jumlahData].nama);

    cout << "Masukkan stok obat       : ";
    cin >> dataObat[jumlahData].stok;

    cout << "Masukkan tahun kedaluwarsa: ";
    cin >> dataObat[jumlahData].kedaluwarsa;

    jumlahData++;

    cout << "\nData obat berhasil ditambahkan!\n";
}

int main() {

    int pilihan;

    do {
        cout << "\n===== PROGRAM DATA OBAT APOTEK =====\n";
        cout << "1. Tampilkan Data\n";
        cout << "2. Tambah Data\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tampilkanData();
                break;

            case 2:
                tambahdata();
                break;

            case 0:
                cout << "\nProgram selesai.\n";
                break;

            default:
                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);

    return 0;
}
