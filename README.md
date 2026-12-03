# StrukturData-Kelompok2

<div align="center">

# 💊 PROGRAM DATA OBAT APOTEK

### TUGAS UJIAN AKHIR SEMESTER – STRUKTUR DATA

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?logo=cplusplus&logoColor=white)
![Kelompok](https://img.shields.io/badge/Kelompok-2-orange?style=for-the-badge)
![Kasus](https://img.shields.io/badge/Kasus-2-success?style=for-the-badge)
![GitHub](https://img.shields.io/badge/Version_Control-GitHub-black?logo=github)

*Program konsol pengelolaan data obat apotek menggunakan Struct, Array, Selection Sort, Binary Search, dan Linear Queue.*

</div>

---

## 📖 Tentang Proyek

Program Data Obat Apotek merupakan program berbasis bahasa C++ yang dibuat untuk memenuhi tugas **Ujian Akhir Semester (UAS) mata kuliah Struktur Data**, yaitu **Kasus 2 – Data Obat Apotek**.

Program ini dirancang untuk membantu pengelolaan data obat pada apotek dengan menerapkan beberapa konsep struktur data, yaitu **Struct, Array, Sorting, Searching, dan Queue**.

Program menyediakan fitur untuk menampilkan data obat, menambahkan data obat baru, mengurutkan data berdasarkan kode menggunakan Selection Sort, mencari data menggunakan Binary Search, serta mengelola antrean obat menggunakan Linear Queue.

---

## ✨ Fitur Program

| Fitur | Keterangan |
| :--- | :--- |
| 📋 Tampilkan Data | Menampilkan seluruh data obat dalam bentuk tabel |
| ➕ Tambah Data | Menambahkan data obat baru ke dalam array |
| 🔃 Selection Sort | Mengurutkan data obat berdasarkan kode dari terkecil ke terbesar |
| 🔍 Binary Search | Mencari data obat berdasarkan kode secara iteratif |
| 📥 Enqueue | Menambahkan data obat ke dalam antrean |
| 📤 Dequeue | Mengeluarkan data obat dari antrean |
| 📄 Tampilkan Queue | Menampilkan seluruh isi antrean obat |
| 🔙 Menu Utama | Menampilkan pilihan menu program secara berulang |

---

## 💊 Data Awal Obat

Program menggunakan `struct Obat` dengan atribut kode, nama, stok, dan tahun kedaluwarsa.

Array utama memiliki kapasitas maksimal 20 elemen dan diisi dengan 8 data awal sesuai ketentuan soal.

| Kode | Nama Obat | Stok | Tahun Kedaluwarsa |
| :---: | :--- | :---: | :---: |
| 512 | Paracetamol 500mg | 120 | 2027 |
| 507 | Amoxicillin 500mg | 60 | 2026 |
| 515 | Vitamin C 1000mg | 200 | 2028 |
| 503 | Antasida Doen | 45 | 2026 |
| 510 | Ibuprofen 400mg | 80 | 2027 |
| 501 | Cetirizine 10mg | 35 | 2027 |
| 514 | Omeprazole 20mg | 50 | 2026 |
| 506 | Loratadine 10mg | 40 | 2028 |

---

## 👥 Anggota Kelompok

| No | Nama | NIM |
| :---: | :--- | :---: |
| 1 | Nur Azkiyah Sabir | 250209502029 |
| 2 | Fatimah Azzahrah | 250209502031 |
| 3 | Anugrah Al Qadri Mahmud | 250209502017 |
| 4 | Eka Adhelia Hasyim | 250209502014 |

---

## 📝 Pembagian Tugas

| No | Nama | Soal / Fungsi yang Dikerjakan |
| :---: | :--- | :--- |
| 1 | **Nur Azkiyah Sabir** | **Soal 1:** Membuat `struct Obat`, array berkapasitas 20 dengan 8 data awal, serta fungsi `tampilkanData()` |
| 2 | **Fatimah Azzahrah** | **Soal 2 dan 3:** Membuat fungsi `tambahdata()` dan menu utama (`main()`) |
| 3 | **Anugrah Al Qadri Mahmud** | **Soal 4:** Membuat `selectionSortKode()`, `binarySearchKode()`, dan submenu sorting dan searching |
| 4 | **Eka Adhelia Hasyim** | **Soal 5:** Membuat `enqueue()`, `dequeue()`, `tampilkanQueue()`, dan submenu queue |

---

## ⚙️ Ketentuan dan Konsep Struktur Data

### 1. Struct dan Array
- Menggunakan `struct Obat`.
- Array utama menggunakan array statis satu dimensi.
- Kapasitas maksimal array adalah 20 elemen.
- Data awal yang digunakan sebanyak 8 data.

### 2. Sorting
- Menggunakan metode **Selection Sort**.
- Pengurutan berdasarkan kode obat.
- Data diurutkan dari kode terkecil ke terbesar.
- Sorting dilakukan terhadap 8 data aktif.

### 3. Searching
- Menggunakan metode **Binary Search** secara iteratif.
- Pencarian berdasarkan kode obat.
- Pencarian hanya dapat dilakukan setelah data diurutkan.
- Jika data belum diurutkan, program menampilkan pesan `Data belum diurutkan`.

### 4. Linear Queue
- Menggunakan array statis dengan kapasitas 3.
- Menyimpan record `struct Obat`.
- Nilai awal `front = 0` dan `rear = -1`.
- Enqueue digunakan untuk memasukkan data ke antrean.
- Dequeue digunakan untuk mengeluarkan data dari antrean.
- Queue penuh ketika `rear = kapasitas - 1`.
- Queue kosong ketika `front > rear`.
- Data ditampilkan dari posisi front ke rear.

---

## 📁 Struktur File

Struktur folder program Data Obat Apotek adalah sebagai berikut:

```text
StrukturData-Kelompok2/
│
├── main.cpp
├── README.md
│
└── screenshot/
    ├── tampil-data.png
    ├── tambah-data.png
    ├── selection-sort.png
    ├── binary-search.png
    └── queue.png
```

---

## 🖥️ Tampilan Menu Program

### Menu Utama

```text
===== MENU DATA OBAT APOTEK =====
1. Tampilkan data
2. Sorting dan Searching
3. Queue
4. Tambah Data
0. Keluar
Pilih menu:
```

### Submenu Sorting dan Searching

```text
--- SORTING DAN SEARCHING ---
1. Urutkan data (Selection Sort)
2. Cari data berdasarkan Kode (Binary Search)
0. Kembali
```

### Submenu Queue

```text
--- QUEUE ---
1. Enqueue (input Kode)
2. Dequeue
3. Tampilkan queue
0. Kembali
```

---

## 🧪 Pengujian Program

Pengujian dilakukan berdasarkan skenario pengujian pada soal UAS Kasus 2 halaman 5.

| No | Pengujian | Hasil yang Diharapkan |
| :---: | :--- | :--- |
| 1 | Menampilkan data | Menampilkan 8 data awal obat |
| 2 | Mencari sebelum sorting | Muncul pesan `Data belum diurutkan` |
| 3 | Melakukan Selection Sort | Delapan data terurut berdasarkan kode terkecil ke terbesar |
| 4 | Mencari kode 510 | Data Ibuprofen 400mg ditemukan |
| 5 | Mencari kode 509 | Muncul pesan `Kode obat tidak ditemukan` |
| 6 | Enqueue kode 509 | Muncul pesan `Data tidak ditemukan` |
| 7 | Enqueue kode 501, 514, dan 506 | Setiap data berhasil masuk ke queue |
| 8 | Enqueue kode 510 | Muncul pesan `Queue penuh` |
| 9 | Dequeue | Kode dan nama obat yang dikeluarkan ditampilkan |
| 10 | Tampilkan queue | Menampilkan isi antrean obat |
| 11 | Dequeue sebanyak 3 kali | Dua data berhasil dikeluarkan, kemudian muncul pesan `Queue kosong` |

---

## ▶️ Cara Menjalankan Program

Pastikan compiler C++ seperti GCC atau MinGW sudah terpasang pada komputer.

**Langkah 1. Membuka folder proyek**

Buka folder proyek melalui terminal atau Visual Studio Code.

**Langkah 2. Melakukan kompilasi**

Apabila seluruh program berada dalam satu file `main.cpp`, jalankan perintah berikut:

```bash
g++ main.cpp -o program
```

**Langkah 3. Menjalankan program**

Untuk Linux:

```bash
./program
```

Untuk Windows:

```bash
program.exe
```

---

## 💻 Teknologi yang Digunakan

| Teknologi | Keterangan |
| :--- | :--- |
| Bahasa Pemrograman | C++ |
| Konsep Struktur Data | Struct, Array, Sorting, Searching, dan Queue |
| Algoritma Sorting | Selection Sort |
| Algoritma Searching | Binary Search |
| Jenis Queue | Linear Queue |
| Compiler | GCC / MinGW |
| Code Editor | Visual Studio Code |
| Version Control | Git dan GitHub |

---

## 📸 Dokumentasi Program

Dokumentasi berupa screenshot hasil program dapat dilihat pada folder `screenshot/` di repository ini.

Screenshot digunakan sebagai bukti bahwa fitur-fitur program telah dijalankan dan diuji sesuai dengan skenario pengujian.

---

## 🎯 Kesimpulan

Melalui program Data Obat Apotek ini, kelompok kami menerapkan berbagai konsep Struktur Data menggunakan bahasa pemrograman C++. Program ini menggunakan Struct dan Array untuk menyimpan serta mengelola data obat, Selection Sort untuk mengurutkan data berdasarkan kode, Binary Search untuk melakukan pencarian, serta Linear Queue untuk mengelola antrean obat.

Dengan adanya program ini, kami dapat memahami penerapan konsep Struktur Data dalam permasalahan sederhana di bidang pengelolaan apotek. Selain itu, pengerjaan proyek secara berkelompok melalui GitHub membantu kami memahami kerja sama tim, pembagian tugas, serta penggunaan version control dalam pengembangan program.

---

<div align="center">

**PROGRAM DATA OBAT APOTEK**

*Tugas Ujian Akhir Semester – Struktur Data*

**KASUS 2 | KELOMPOK 2**

</div>
