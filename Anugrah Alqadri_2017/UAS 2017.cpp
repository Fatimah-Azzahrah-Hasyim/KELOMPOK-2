
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// =====================================
// STRUKTUR DATA OBAT
// =====================================
struct Obat {
    int kode;
    string nama;
    int stok;
    int tahunKedaluwarsa;
};

// =====================================
// DATA OBAT SESUAI SOAL
// =====================================
Obat dataObat[8] = {
    {512, "Paracetamol 500mg", 120, 2027},
    {507, "Amoxicillin 500mg", 60, 2026},
    {515, "Vitamin C 1000mg", 200, 2028},
    {503, "Antasida Doen", 45, 2026},
    {510, "Ibuprofen 400mg", 80, 2027},
    {501, "Cetirizine 10mg", 35, 2027},
    {514, "Omeprazole 20mg", 50, 2026},
    {506, "Loratadine 10mg", 40, 2028}
};

const int JUMLAH = 8;
bool sudahDiurutkan = false;

// =====================================
// FUNGSI MENAMPILKAN DATA OBAT
// =====================================
void tampilkanData() {
    cout << "\n";
    cout << "===============================================================\n";

    cout << left
         << setw(10) << "Kode"
         << setw(25) << "Nama Obat"
         << setw(10) << "Stok"
         << setw(15) << "Tahun Exp" << endl;

    cout << "===============================================================\n";

    for (int i = 0; i < JUMLAH; i++) {
        cout << left
             << setw(10) << dataObat[i].kode
             << setw(25) << dataObat[i].nama
             << setw(10) << dataObat[i].stok
             << setw(15) << dataObat[i].tahunKedaluwarsa
             << endl;
    }

    cout << "===============================================================\n";
}

// =====================================
// FUNGSI SELECTION SORT
// =====================================
void selectionSortKode() {

    for (int i = 0; i < JUMLAH - 1; i++) {

        int indeksTerkecil = i;

        for (int j = i + 1; j < JUMLAH; j++) {

            if (dataObat[j].kode < dataObat[indeksTerkecil].kode) {
                indeksTerkecil = j;
            }
        }

        // Proses pertukaran data
        Obat sementara = dataObat[i];

        dataObat[i] = dataObat[indeksTerkecil];

        dataObat[indeksTerkecil] = sementara;
    }

    sudahDiurutkan = true;

    cout << "\nData berhasil diurutkan berdasarkan kode obat!\n";

    tampilkanData();
}

// =====================================
// FUNGSI BINARY SEARCH ITERATIF
// =====================================
int binarySearchKode(int kodeCari) {

    int kiri = 0;
    int kanan = JUMLAH - 1;

    while (kiri <= kanan) {

        int tengah = (kiri + kanan) / 2;

        if (dataObat[tengah].kode == kodeCari) {

            return tengah;

        } else if (dataObat[tengah].kode < kodeCari) {

            kiri = tengah + 1;

        } else {

            kanan = tengah - 1;
        }
    }

    return -1;
}

// =====================================
// FUNGSI SUBMENU SORTING DAN SEARCHING
// =====================================
void submenuSortingSearching() {

    int pilihan;
    int kodeCari;

    do {

        cout << "\n";
        cout << "============================================\n";
        cout << "       SORTING DAN SEARCHING\n";
        cout << "============================================\n";

        cout << "1. Urutkan data (Selection Sort)\n";
        cout << "2. Cari data berdasarkan Kode (Binary Search)\n";
        cout << "0. Kembali\n";

        cout << "============================================\n";
        cout << "Masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan) {

            // PILIHAN 1: SORTING
            case 1:

                selectionSortKode();

                break;

            // PILIHAN 2: SEARCHING
            case 2:

                if (!sudahDiurutkan) {

                    cout << "\nData belum diurutkan\n";

                    break;
                }

                cout << "\nMasukkan kode obat yang dicari: ";
                cin >> kodeCari;

                {
                    int hasil = binarySearchKode(kodeCari);

                    if (hasil != -1) {

                        cout << "\nDATA OBAT DITEMUKAN\n";

                        cout << "================================\n";

                        cout << "BARIS 1 - Indeks Data : "
                             << hasil << endl;

                        cout << "BARIS 2 - Nama Obat   : "
                             << dataObat[hasil].nama << endl;

                        cout << "BARIS 3 - Stok        : "
                             << dataObat[hasil].stok << endl;

                        cout << "BARIS 4 - Tahun Exp   : "
                             << dataObat[hasil].tahunKedaluwarsa << endl;

                        cout << "================================\n";

                    } else {

                        cout << "\nKode obat tidak ditemukan\n";
                    }
                }

                break;

            // KEMBALI
            case 0:

                cout << "\nKembali ke menu utama...\n";

                break;

            default:

                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);
}

// =====================================
// PROGRAM UTAMA
// =====================================
int main() {

    int pilihan;

    do {

        cout << "\n";
        cout << "============================================\n";
        cout << "          PROGRAM DATA OBAT APOTEK\n";
        cout << "============================================\n";

        cout << "1. Tampilkan Data Obat\n";
        cout << "2. Sorting dan Searching\n";
        cout << "0. Keluar\n";

        cout << "============================================\n";
        cout << "Masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan) {

            case 1:

                tampilkanData();

                break;

            case 2:

                submenuSortingSearching();

                break;

            case 0:

                cout << "\nProgram selesai. Terima kasih!\n";

                break;

            default:

                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);

    return 0;
}

