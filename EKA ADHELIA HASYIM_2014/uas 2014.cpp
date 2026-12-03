#include <iostream>
#include <string>

using namespace std;

struct Obat {
    int kode;
    string nama;
    int stok;
    int tahunKedaluwarsa;
};

const int JUMLAH_MASTER = 8;
Obat daftarObat[JUMLAH_MASTER] = {
    {512, "Paracetamol 500mg", 120, 2027},
    {507, "Amoxicillin 500mg", 60, 2026},
    {515, "Vitamin C 1000mg", 200, 2028},
    {503, "Antasida Doen", 45, 2026},
    {510, "Ibuprofen 400mg", 80, 2027},
    {501, "Cetirizine 10mg", 35, 2027},
    {514, "Omeprazole 20mg", 50, 2026},
    {506, "Loratadine 10mg", 40, 2028}
};

const int MAX_QUEUE = 3;
Obat queueObat[MAX_QUEUE];
int front = -1;
int rear = -1;

int cariObat(int kode) {
    for (int i = 0; i < JUMLAH_MASTER; i++) {
        if (daftarObat[i].kode == kode) {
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

void enqueue() {
    int kodeInput;
    cout << "Masukkan Kode Obat: ";
    cin >> kodeInput;

    if (isFull()) {
        cout << "Queue penuh" << endl;
        return;
    }

    int indexObat = cariObat(kodeInput);
    if (indexObat == -1) {
        cout << "Data tidak ditemukan." << endl;
        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear++;
    queueObat[rear] = daftarObat[indexObat];
    cout << "Berhasil enqueue: [" << queueObat[rear].kode << "] " << queueObat[rear].nama << endl;
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue kosong" << endl;
        return;
    }

    cout << "Data keluar -> Kode: " << queueObat[front].kode 
         << ", Nama: " << queueObat[front].nama << endl;

    front++;

    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void tampilkanQueue() {
    if (isEmpty()) {
        cout << "Queue kosong" << endl;
        return;
    }

    cout << "\nIsi Queue (Depan ke Belakang):" << endl;
    for (int i = front; i <= rear; i++) {
        cout << (i - front + 1) << ". Kode: " << queueObat[i].kode 
             << " | Nama: " << queueObat[i].nama 
             << " | Stok: " << queueObat[i].stok 
             << " | Exp: " << queueObat[i].tahunKedaluwarsa << endl;
    }
}

void submenuQueue() {
    int pilihan;
    do {
        cout << "\n--- QUEUE ---" << endl;
        cout << "1. Enqueue (input Kode)" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Tampilkan queue" << endl;
        cout << "0. Kembali" << endl;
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
                cout << "Kembali ke menu utama..." << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 0);
}

int main() {
    submenuQueue();
    return 0;
}
