
#include <iostream>
#include <string>
using namespace std;

// Struktur data obat
struct Obat {
    int kode;
    string nama;
    int stok;
    int tahun;
};

Obat obat[100] = {
    {512, "Paracetamol 500mg", 120, 2027},
    {507, "Amoxicillin 500mg", 60, 2026},
    {515, "Vitamin C 1000mg", 200, 2028},
    {503, "Antasida Doen", 45, 2026},
    {510, "Ibuprofen 400mg", 80, 2027},
    {501, "Cetirizine 10mg", 35, 2027},
    {514, "Omeprazole 20mg", 50, 2026},
    {506, "Loratadine 10mg", 40, 2028}
};

int jumlah = 8;

// Menampilkan data obat
void tampilkanData() {
    cout << "\n========== DATA OBAT ==========\n";

    cout << "Kode\tNama Obat\t\tStok\tTahun\n";
    cout << "-----------------------------------------------\n";

    for (int i = 0; i < jumlah; i++) {
        cout << obat[i].kode << "\t"
             << obat[i].nama << "\t"
             << obat[i].stok << "\t"
             << obat[i].tahun << endl;
    }
}

// Mengurutkan data berdasarkan kode
void sortingData() {
    Obat sementara;

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (obat[j].kode > obat[j + 1].kode) {
                sementara = obat[j];
                obat[j] = obat[j + 1];
                obat[j + 1] = sementara;
            }
        }
    }

    cout << "\nData berhasil diurutkan berdasarkan kode!\n";
    tampilkanData();
}

// Mencari obat berdasarkan kode
void searchingData() {
    int cari;
    bool ditemukan = false;

    cout << "\nMasukkan kode obat yang dicari: ";
    cin >> cari;

    for (int i = 0; i < jumlah; i++) {
        if (obat[i].kode == cari) {
            cout << "\nData obat ditemukan!\n";
            cout << "Kode              : " << obat[i].kode << endl;
            cout << "Nama Obat         : " << obat[i].nama << endl;
            cout << "Stok              : " << obat[i].stok << endl;
            cout << "Tahun Kedaluwarsa : " << obat[i].tahun << endl;

            ditemukan = true;
            break;
        }
    }

    if (ditemukan == false) {
        cout << "\nData obat tidak ditemukan!\n";
    }
}

// Menambahkan data obat
void tambahData() {
    if (jumlah >= 100) {
        cout << "\nData sudah penuh!\n";
        return;
    }

    int kodeBaru;

    cout << "\nMasukkan kode obat: ";
    cin >> kodeBaru;

    for (int i = 0; i < jumlah; i++) {
        if (obat[i].kode == kodeBaru) {
            cout << "Kode obat sudah digunakan!\n";
            return;
        }
    }

    obat[jumlah].kode = kodeBaru;

    cin.ignore();

    cout << "Masukkan nama obat: ";
    getline(cin, obat[jumlah].nama);

    cout << "Masukkan stok: ";
    cin >> obat[jumlah].stok;

    cout << "Masukkan tahun kedaluwarsa: ";
    cin >> obat[jumlah].tahun;

    jumlah++;

    cout << "\nData obat berhasil ditambahkan!\n";
}

// Program utama
int main() {
    int pilihan;

    do {
        cout << "\n================================\n";
        cout << "       MENU DATA OBAT APOTEK\n";
        cout << "================================\n";
        cout << "1. Tampilkan data\n";
        cout << "2. Sorting\n";
        cout << "3. Searching\n";
        cout << "4. Tambah data\n";
        cout << "0. Keluar\n";
        cout << "================================\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tampilkanData();
                break;

            case 2:
                sortingData();
                break;

            case 3:
                searchingData();
                break;

            case 4:
                tambahData();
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

