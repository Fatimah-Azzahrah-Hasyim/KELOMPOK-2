# StrukturData-Kelompok4

<div align="center">

# 🔧 Program Data Sparepart Bengkel

### Struktur Data - Ujian Akhir Semester

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?logo=cplusplus&logoColor=white)
![Kelompok](https://img.shields.io/badge/Kelompok-4-orange?style=for-the-badge)
![Project](https://img.shields.io/badge/Project-UAS-success?style=for-the-badge)
![GitHub](https://img.shields.io/badge/Version_Control-GitHub-black?logo=github)

*Program konsol pengelolaan data sparepart bengkel menggunakan Struct, Array, Sorting, Searching, dan Linear Queue.*

</div>

---

## 📖 Tentang Proyek

Program Data Sparepart Bengkel merupakan program berbasis bahasa C++ yang dibuat untuk memenuhi tugas **Ujian Akhir Semester (UAS) mata kuliah Struktur Data**.

Program ini digunakan untuk mengelola data sparepart pada bengkel dengan menerapkan beberapa konsep struktur data, yaitu **Struct, Array, Sorting, Searching, dan Queue**.

Program menyediakan fitur untuk menampilkan data sparepart, menambahkan data baru, mengurutkan data berdasarkan kode, mencari data berdasarkan kode, serta mengelola antrean sparepart menggunakan Queue.

---

## ✨ Fitur Program

| Fitur | Keterangan |
| :--- | :--- |
| 📋 Tampil Data | Menampilkan seluruh data sparepart dalam bentuk tabel |
| ➕ Tambah Data | Menambahkan data sparepart baru ke dalam array |
| 🔃 Sorting | Mengurutkan data berdasarkan kode menggunakan **Bubble Sort** |
| 🔍 Searching | Mencari data berdasarkan kode menggunakan **Binary Search** |
| 📥 Enqueue | Menambahkan sparepart ke dalam antrean |
| 📤 Dequeue | Menghapus data sparepart dari antrean |
| 📄 Tampil Queue | Menampilkan seluruh data dalam antrean |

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

| No | Nama | Soal / Fungsi yang Dikerjakan | File |
| :---: | :--- | :--- | :--- |
| 1 | **Nur Azkiyah Sabir** | **Soal 1:** Membuat `struct Sparepart`, array berkapasitas 20 dengan 8 data awal, `isiDataAwal()`, dan `tampilkanData()` | `data.h`, `data.cpp` |
| 2 | **Fatimah Azzahrah** | **Soal 2 dan 3:** Membuat fungsi `tambahdata()` dan menu utama (`main()`) | `data.cpp`, `main.cpp` |
| 3 | **Anugrah Al Qadri Mahmud** | **Soal 4:** Membuat `bubbleSortKode()`, `binarySearchKode()`, dan `menuSorting()` | `sorting.h`, `sorting.cpp` |
| 4 | **Eka Adhelia Hasyim** | **Soal 5:** Membuat `enqueue()`, `dequeue()`, `tampilkanQueue()`, dan `menuQueue()` | `antrian.h`, `antrian.cpp` |

---

## 📁 Struktur File

Struktur folder program Data Sparepart Bengkel adalah sebagai berikut:

```text
DataSparepart/
│
├── data.h
├── data.cpp
├── sorting.h
├── sorting.cpp
├── antrian.h
├── antrian.cpp
├── main.cpp
├── README.md
│
└── screenshot/
```

---

## ⚙️ Cara Menjalankan Program

Pastikan compiler C++ seperti GCC atau MinGW sudah terpasang pada komputer.

**1. Buka folder proyek**

Buka folder proyek melalui terminal atau Visual Studio Code.

**2. Kompilasi program**

Jalankan perintah berikut pada terminal:

```bash
g++ main.cpp data.cpp sorting.cpp antrian.cpp -o program
```

**3. Jalankan program**

Untuk Linux:

```bash
./program
```

Untuk Windows:

```bash
program.exe
```

---

## 🧪 Pengujian Program

Pengujian dilakukan untuk memastikan setiap fitur program dapat berjalan sesuai dengan instruksi soal.

| No | Pengujian | Hasil yang Diharapkan |
| :---: | :--- | :--- |
| 1 | Menampilkan data sparepart | Menampilkan 8 data awal |
| 2 | Menambahkan data | Data berhasil ditambahkan |
| 3 | Mencari sebelum sorting | Muncul pesan "Data belum diurutkan" |
| 4 | Melakukan Bubble Sort | Data terurut berdasarkan kode |
| 5 | Mencari kode 305 | Data Busi Iridium ditemukan |
| 6 | Mencari kode 320 | Muncul pesan "Kode sparepart tidak ditemukan" |
| 7 | Enqueue kode 320 | Muncul pesan "Data tidak ditemukan" |
| 8 | Enqueue kode 301, 315, dan 327 | Data berhasil masuk ke queue |
| 9 | Enqueue kode 308 | Muncul pesan "Queue penuh" |
| 10 | Dequeue saat antrean kosong | Muncul pesan "Queue kosong" |

---

## 💻 Teknologi yang Digunakan

| Teknologi | Keterangan |
| :--- | :--- |
| Bahasa Pemrograman | C++ |
| Compiler | GCC / MinGW |
| Code Editor | Visual Studio Code |
| Version Control | Git |
| Repository | GitHub |

---

## 🎯 Kesimpulan

Melalui program Data Sparepart Bengkel ini, kelompok kami menerapkan konsep dasar Struktur Data menggunakan bahasa pemrograman C++. Program ini menggabungkan penggunaan Struct dan Array untuk mengelola data, Bubble Sort untuk pengurutan, Binary Search untuk pencarian, serta Linear Queue untuk pengelolaan antrean.

Program ini dibuat sebagai bentuk penerapan materi praktikum Struktur Data dalam menyelesaikan permasalahan sederhana pada pengelolaan data sparepart bengkel.

---

<div align="center">

**PROGRAM DATA SPAREPART BENGKEL**

*Tugas Ujian Akhir Semester - Struktur Data*

**Kelompok 4**

</div>
