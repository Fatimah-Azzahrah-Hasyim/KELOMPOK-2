#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Struct Obat
struct Obat {
    int kode;
    string nama;
    int stok;
    int kedaluwarsa;
};

// Array berkapasitas 20 elemen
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

// Fungsi menampilkan data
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

// Program utama
int main() {
    tampilkanData();

    return 0;
}
