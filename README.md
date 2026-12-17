# Final Project ATP 2026 - Topik 02: Laundry Management System

Aplikasi berbasis console menggunakan bahasa C++ untuk mengelola transaksi laundry, antrean pencucian (FIFO), riwayat penyelesaian (LIFO), pengurutan data, serta laporan rekursif tanpa menggunakan library STL (`std::vector`, `std::list`, `std::stack`, `std::queue`, `std::sort`).

## Anggota Kelompok
1. **Ahmad Sofyan Badawi (Dawi)             - 5027261065**
2. **Atalla Fathrelian Banureswara (Banu)   - 5027261008**
3. **Muhammad Mikail Laurana (Mikail)       - 5027261053**
4. **La Ode Muh. Baharizqi Ma'rufi (La Ode) - 5027261086**

---

## Pembagian Tugas & Target Pengerjaan

Pembagian dilakukan secara merata lintas minggu agar seluruh anggota memiliki porsi kerja aktif pada **Minggu 1 (Target FR01–FR07)** maupun **Minggu 2 (FR08–FR14 & Dokumentasi)**.

| Kode / Menu | Functional Requirement | Materi | PIC | Target | Branch | Status |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **Setup** | Struct Laundry, Node Linked List, Struct Queue & Stack | Setup | **Dawi** | Minggu 1 | `feat/dawi-setup-fr01-02` | Selesai |
| **FR01 / 1** | Menambahkan transaksi laundry baru (`PENDING` & validasi ID unik). | Linked List | **Dawi** | Minggu 1 | `feat/dawi-setup-fr01-02` | Selesai |
| **FR02 / 2** | Menampilkan seluruh transaksi laundry. | Linked List | **Dawi** | Minggu 1 | `feat/dawi-setup-fr01-02` | Selesai |
| **FR03 / 3** | Mengubah transaksi laundry berstatus `PENDING`. | Linked List | **Banu** | Minggu 1 | `feat/banu-fr03-06` | Selesai |
| **FR04 / 4** | Menghapus transaksi laundry berstatus `PENDING`. | Linked List | **Mikail** | Minggu 1 | `feat/mikail-fr04-07` | Selesai |
| **FR05 / 5** | Mencari transaksi laundry berdasarkan ID. | Linked List | **La Ode** | Minggu 1 | `feat/laode-fr05` | Selesai |
| **FR06 / 6** | Memasukkan transaksi laundry ke antrean (`enqueue` & status jadi `QUEUED`). | Queue | **Banu** | Minggu 1 | `feat/banu-fr03-06` | Selesai |
| **FR07 / 7** | Memproses transaksi laundry berikutnya hingga selesai (`dequeue`, status `COMPLETED`, `push` Stack). | Queue & Stack | **Mikail** | Minggu 1 | `feat/mikail-fr04-07` | Selesai |
| **FR08 / 8** | Menampilkan antrean transaksi laundry (FIFO). | Queue | **La Ode** | Minggu 2 | `feat/laode-fr08-10-14` | Selesai |
| **FR09 / 9** | Menampilkan riwayat penyelesaian (terbaru dahulu / LIFO). | Stack | **Dawi** | Minggu 2 | `feat/dawi-fr09-11` | Sekesai |
| **FR10 / 10** | Membatalkan penyelesaian terakhir (`pop` Stack & `enqueue` ulang ke Queue). | Stack & Queue | **La Ode** | Minggu 2 | `feat/laode-fr08-10-14` | Selesai |
| **FR11 / 11** | Mengurutkan data berdasarkan berat (ascending). | Bubble Sort | **Dawi** | Minggu 2 | `feat/dawi-fr09-11` | Selesai |
| **FR12 / 12** | Mengurutkan data berdasarkan biaya total (ascending). | Selection Sort | **Banu** | Minggu 2 | `feat/banu-fr12` | Sekesai |
| **FR13 / 13** | Menghitung total berat laundry selesai. | Recursion | **Mikail** | Minggu 2 | `feat/mikail-fr13` | Selesai |
| **FR14 / 14** | Menghitung total pendapatan laundry selesai. | Recursion | **La Ode** | Minggu 2 | `feat/laode-fr08-10-14` | Selesai |

---

## Pembagian Analisis Kompleksitas (Big-O)

Sesuai ketentuan umum, berikut pembagian analisis *Time* dan *Auxiliary Space Complexity* untuk 5 fungsi wajib:

| Fungsi Wajib | PIC | Target |
| :--- | :--- | :--- |
| `search` (Linked List) | **La Ode** | Minggu 2 |
| `push` (Stack) | **Dawi** | Minggu 2 |
| `enqueue` (Queue) | **Banu** | Minggu 2 |
| `Bubble Sort` (Linked List) | **Dawi** | Minggu 2 |
| `Fungsi Rekursif` (FR13 / FR14) | **Mikail** | Minggu 2 |

---

## Aturan Pengerjaan & Git Workflow

### 1. Struktur File Modular (Wajib Dipatuhi)
Agar tidak terjadi *merge conflict* saat mengerjakan fitur secara bersamaan, kode dipisah berdasarkan modul berikut:
- `linked_list.cpp` : Implementasi fungsi FR01–FR05 & helper Linked List.
- `queue_stack.cpp` : Implementasi operasi dasar `enqueue`, `dequeue`, `push`, `pop`, serta FR06–FR10.
- `algo.cpp` : Implementasi Sorting (FR11–FR12) dan Rekursi (FR13–FR14).
- `main.cpp` : Tampilan menu console (Menu 0–14) dan validasi input user.

### 2. Aturan Branching
- **`main`** : Branch utama yang hanya berisi kode stabil dan sudah lolos compile/testing. **Dilarang `git push` langsung ke `main`.**
- **Branch Fitur / Anggota** : Setiap anggota wajib membuat branch terpisah dari `main` dengan format penamaan:
  - `feat/dawi-setup-fr01-02`
  - `feat/banu-fr03-06`
  - `feat/mikail-fr04-07`
  - `feat/laode-fr05`
  *(Untuk Minggu 2, buat branch baru dari `main` terbaru dengan format `feat/<nama>-fr<nomor>`, misal: `feat/dawi-fr09-11`)*

### 3. Alur Kerja (Workflow) Harian
1. **Sync Sebelum Ngoding:** Selalu jalankan `git pull origin main` di branch masing-masing sebelum mulai menulis kode baru.
2. **Commit Atomik:** Gunakan pesan commit yang jelas per fitur, contoh:
  - `feat(FR03): implement edit pending laundry transaction`
  - `fix(FR06): handle full queue validation BR10`
3. **Pull Request (PR) & Review:**
  - Pastikan kode bisa di-compile tanpa error (`g++ main.cpp linked_list.cpp queue_stack.cpp algo.cpp -o laundry`) sebelum membuat PR ke `main`.
  - Minimal 1 anggota lain mengecek kesesuaian dengan *Business Rules* sebelum PR di-merge.

---

## Timeline Eksekusi Mingguan

- **Hari 1 (Sinkronisasi Kontrak Kode):**
  - Dawi membuat kerangka `main.cpp` (menu kosong) lalu merge ke `main`.
  - Banu, Mikail, dan La Ode melakukan `git pull` dan membuat branch Minggu 1 masing-masing.
- **Hari 2–5 (Pengerjaan Paralel FR01–FR07):**
  - Setiap anggota mengimplementasikan fungsi bagiannya menggunakan *function prototype*
  - Gunakan data *hardcode* sementara saat pengetesan lokal jika fungsi anggota lain belum di-merge.
- **Hari 6–7 (Integrasi & Testing Minggu 1):**
  - Seluruh branch Minggu 1 di-merge ke `main`.
  - Uji coba alur penuh dari **FR01 sampai FR07** (Tambah ➔ Edit/Hapus ➔ Cari ➔ Enqueue ➔ Process).
- **Minggu 2 (FR08–FR14, Edge Cases & Big-O):**
  - Pengerjaan lanjutan fitur Stack, Sorting, dan Rekursi pada branch baru.
  - Pengujian menyeluruh terhadap 12 *Business Rules* (`BR01`–`BR12`) dan penyusunan dokumen analisis kompleksitas algoritma.

---

## Alur Status Data
- **Alur Normal:** `PENDING` ➔ *(FR06: Enqueue)* ➔ `QUEUED` ➔ *(FR07: Process + Push)* ➔ `COMPLETED`
- **Alur Undo:** `COMPLETED` ➔ *(FR10: Pop + Enqueue)* ➔ `QUEUED`

## Cara Menjalankan Program di Local

Pastikan compiler `g++` sudah terinstal, lalu jalankan perintah berikut pada terminal di direktori utama project:

```bash
g++ main.cpp linked_list.cpp queue_stack.cpp algo.cpp -o laundry && ./laundry
