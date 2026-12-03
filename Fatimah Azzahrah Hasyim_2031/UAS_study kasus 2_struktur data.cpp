#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

// =====================================
// 1. STRUCT OBAT
// =====================================
struct Obat {
    int kode;
    string nama;
    int stok;
    int kedaluwarsa;
};

// =====================================
// 2. ARRAY DATA OBAT
// =====================================
const int KAPASITAS = 20;

Obat dataObat[KAPASITAS] = {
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
bool sudahDiurutkan = false;

// =====================================
// 3. FUNGSI MENAMPILKAN DATA
// =====================================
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

// =====================================
// 4. FUNGSI MENAMBAH DATA
// =====================================
void tambahdata() {

    if (jumlahData >= KAPASITAS) {
        cout << "\nKapasitas array sudah penuh!\n";
        return;
    }

    int kodeBaru;

    cout << "\n========== TAMBAH DATA OBAT ==========\n";

    cout << "Masukkan kode obat: ";
    cin >> kodeBaru;

    for (int i = 0; i < jumlahData; i++) {
        if (dataObat[i].kode == kodeBaru) {
            cout << "Kode obat sudah digunakan!\n";
            return;
        }
    }

    dataObat[jumlahData].kode = kodeBaru;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Masukkan nama obat: ";
    getline(cin, dataObat[jumlahData].nama);

    cout << "Masukkan stok obat: ";
    cin >> dataObat[jumlahData].stok;

    cout << "Masukkan tahun kedaluwarsa: ";
    cin >> dataObat[jumlahData].kedaluwarsa;

    jumlahData++;

    sudahDiurutkan = false;

    cout << "\nData obat berhasil ditambahkan!\n";
}

// =====================================
// 5. FUNGSI SELECTION SORT
// =====================================
void selectionSortKode() {

    for (int i = 0; i < jumlahData - 1; i++) {

        int indeksTerkecil = i;

        for (int j = i + 1; j < jumlahData; j++) {

            if (dataObat[j].kode <
                dataObat[indeksTerkecil].kode) {

                indeksTerkecil = j;
            }
        }

        Obat sementara = dataObat[i];

        dataObat[i] = dataObat[indeksTerkecil];

        dataObat[indeksTerkecil] = sementara;
    }

    sudahDiurutkan = true;

    cout << "\nData berhasil diurutkan berdasarkan kode obat!\n";

    tampilkanData();
}

// =====================================
// 6. FUNGSI BINARY SEARCH ITERATIF
// =====================================
int binarySearchKode(int kodeCari) {

    int kiri = 0;
    int kanan = jumlahData - 1;

    while (kiri <= kanan) {

        int tengah = (kiri + kanan) / 2;

        if (dataObat[tengah].kode == kodeCari) {
            return tengah;
        }

        else if (dataObat[tengah].kode < kodeCari) {
            kiri = tengah + 1;
        }

        else {
            kanan = tengah - 1;
        }
    }

    return -1;
}

// =====================================
// 7. SUBMENU SORTING DAN SEARCHING
// =====================================
void submenuSortingSearching() {

    int pilihan;
    int kodeCari;

    do {

        cout << "\n--- SORTING DAN SEARCHING ---\n";
        cout << "1. Urutkan data (Selection Sort)\n";
        cout << "2. Cari data berdasarkan Kode (Binary Search)\n";
        cout << "0. Kembali\n";

        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {

            case 1:

                selectionSortKode();

                break;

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

                        cout << "BARIS 1 - Indeks Data : "
                             << hasil << endl;

                        cout << "BARIS 2 - Nama Obat   : "
                             << dataObat[hasil].nama << endl;

                        cout << "BARIS 3 - Stok        : "
                             << dataObat[hasil].stok << endl;

                        cout << "BARIS 4 - Tahun Exp   : "
                             << dataObat[hasil].kedaluwarsa << endl;
                    }

                    else {

                        cout << "\nKode obat tidak ditemukan\n";
                    }
                }

                break;

            case 0:

                cout << "\nKembali ke menu utama...\n";

                break;

            default:

                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);
}

// =====================================
// 8. QUEUE BERBASIS ARRAY
// =====================================
const int MAX_QUEUE = 3;

Obat queueObat[MAX_QUEUE];

int front = -1;
int rear = -1;

int cariObat(int kode) {

    for (int i = 0; i < jumlahData; i++) {

        if (dataObat[i].kode == kode) {
            return i;
        }
    }

    return -1;
}

bool isFull() {
    return rear == MAX_QUEUE - 1;
}

bool isEmpty() {
    return front == -1 || front > rear;
}

// =====================================
// 9. FUNGSI ENQUEUE
// =====================================
void enqueue() {

    int kodeInput;

    cout << "\nMasukkan Kode Obat: ";
    cin >> kodeInput;

    int indexObat = cariObat(kodeInput);

    if (indexObat == -1) {

        cout << "Data tidak ditemukan.\n";

        return;
    }

    if (isFull()) {

        cout << "Queue penuh\n";

        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear++;

    queueObat[rear] = dataObat[indexObat];

    cout << "Berhasil enqueue: ["
         << queueObat[rear].kode << "] "
         << queueObat[rear].nama << endl;
}

// =====================================
// 10. FUNGSI DEQUEUE
// =====================================
void dequeue() {

    if (isEmpty()) {

        cout << "Queue kosong\n";

        return;
    }

    cout << "Data keluar -> Kode: "
         << queueObat[front].kode
         << ", Nama: "
         << queueObat[front].nama << endl;

    front++;

    if (front > rear) {

        front = -1;
        rear = -1;
    }
}

// =====================================
// 11. FUNGSI MENAMPILKAN QUEUE
// =====================================
void tampilkanQueue() {

    if (isEmpty()) {

        cout << "Queue kosong\n";

        return;
    }

    cout << "\nIsi Queue (Depan ke Belakang):\n";

    for (int i = front; i <= rear; i++) {

        cout << (i - front + 1)
             << ". Kode: " << queueObat[i].kode
             << " | Nama: " << queueObat[i].nama
             << " | Stok: " << queueObat[i].stok
             << " | Exp: " << queueObat[i].kedaluwarsa
             << endl;
    }
}

// =====================================
// 12. SUBMENU QUEUE
// =====================================
void submenuQueue() {

    int pilihan;

    do {

        cout << "\n--- QUEUE ---\n";
        cout << "1. Enqueue (input Kode)\n";
        cout << "2. Dequeue\n";
        cout << "3. Tampilkan queue\n";
        cout << "0. Kembali\n";

        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {

            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                tampilkanQueue();
                break;

            case 0:
                cout << "\nKembali ke menu utama...\n";
                break;

            default:
                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);
}

// =====================================
// 13. PROGRAM UTAMA
// =====================================
int main() {

    int pilihan;

    do {

        cout << "\n===== MENU DATA OBAT APOTEK =====\n";
        cout << "1. Tampilkan data\n";
        cout << "2. Sorting dan Searching\n";
        cout << "3. Queue\n";
        cout << "4. Tambah Data\n";
        cout << "0. Keluar\n";

        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {

            case 1:
                tampilkanData();
                break;

            case 2:
                submenuSortingSearching();
                break;

            case 3:
                submenuQueue();
                break;

            case 4:
                tambahdata();
                break;

            case 0:
                cout << "\nProgram selesai\n";
                break;

            default:
                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 0);

    return 0;
}
