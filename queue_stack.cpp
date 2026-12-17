#include <iostream>
#include <string>

using namespace std;

const int MAX = 100;

struct Laundry {
    int id;
    string nama;
    string layanan;
    double berat;
    double hargaPerKg;
    double totalHarga;
    string status;
};

struct Node {
    Laundry data;
    Node* next;
};

struct Queue {
    int data[MAX];
    int front;
    int rear;
    int count;
};

struct Stack {
    int data[MAX];
    int top;
};

void initQueue(Queue& q) {
    q.front = 0;
    q.rear = -1;
    q.count = 0;
}

bool isQueueEmpty(const Queue& q) {
    return q.count == 0;
}

bool isQueueFull(const Queue& q) {
    return q.count == MAX;
}

bool enqueue(Queue& q, int id) {
    if (isQueueFull(q)) {
        return false;
    }
    q.rear = (q.rear + 1) % MAX;
    q.data[q.rear] = id;
    q.count++;
    return true;
}

bool dequeue(Queue& q, int& id) {
    if (isQueueEmpty(q)) {
        return false;
    }
    id = q.data[q.front];
    q.front = (q.front + 1) % MAX;
    q.count--;
    if (q.count == 0) {
        q.front = 0;
        q.rear = -1;
    }
    return true;
}

void initStack(Stack& s) {
    s.top = -1;
}

bool isStackEmpty(const Stack& s) {
    return s.top == -1;
}

bool isStackFull(const Stack& s) {
    return s.top == MAX - 1;
}

bool push(Stack& s, int id) {
    if (isStackFull(s)) {
        return false;
    }
    s.top++;
    s.data[s.top] = id;
    return true;
}

bool pop(Stack& s, int& id) {
    if (isStackEmpty(s)) {
        return false;
    }

    id = s.data[s.top];
    s.top--;

    return true;
}

void masukAntrean(Node* head, Queue& q) {
    if (head == NULL) {
        cout << "Belum ada data transaksi." << endl;
        return;
    }

    int idCari;
    cout << "Masukkan ID Transaksi yang ingin dimasukkan ke antrean: ";
    cin >> idCari;

    Node* curr = head;
    bool ditemukan = false;

    while (curr != NULL) {
        if (curr->data.id == idCari) {
            ditemukan = true;
            break;
        }
        curr = curr->next;
    }

    if (!ditemukan) {
        cout << "Transaksi dengan ID " << idCari << " tidak ditemukan." << endl;
        return;
    }

    if (curr->data.status == "QUEUED") {
        cout << "Transaksi ini sudah ada di dalam antrean." << endl;
        return;
    } else if (curr->data.status == "COMPLETED") {
        cout << "Transaksi ini sudah selesai diproses." << endl;
        return;
    }

    if (enqueue(q, idCari)) {
        curr->data.status = "QUEUED";
        cout << "Transaksi ID " << idCari << " berhasil masuk antrean." << endl;
    } else {
        cout << "Gagal! Antrean penuh." << endl;
    }
}

void prosesLaundry(Node* head, Queue& q, Stack& s) {
    cout << "\n=== Proses Transaksi Laundry ===" << endl;
    if (isQueueEmpty(q)) {
        cout << "Antrean masih kosong. Tidak ada transaksi untuk diproses." << endl;
        return;
    }

    if (isStackFull(s)) {
        cout << "Gagal! Riwayat penyelesaian (stack) sudah penuh. Transaksi tidak diproses." << endl;
        return;
    }

    int frontId = q.data[q.front];
    Node* curr = head;
    while (curr != NULL && curr->data.id != frontId) {
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Gagal! Data transaksi dengan ID " << frontId << " tidak ditemukan di daftar." << endl;
        return;
    }

    int idDiproses;
    if (!dequeue(q, idDiproses)) {
        cout << "Gagal mengambil transaksi dari antrean." << endl;
        return;
    }

    if (!push(s, idDiproses)) {
        cout << "Gagal menyimpan transaksi ke riwayat." << endl;
        return;
    }

    curr->data.status = "COMPLETED";

    cout << "Transaksi berhasil diproses dan selesai!" << endl;
    cout << "Laundry ID     : " << curr->data.id << endl;
    cout << "Nama Pelanggan : " << curr->data.nama << endl;
    cout << "Jenis Layanan  : " << curr->data.layanan << endl;
    cout << "Berat          : " << curr->data.berat << " kg" << endl;
    cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
    cout << "Status         : " << curr->data.status << endl;
}

void tampilAntrean(Node* head, const Queue& q) {
    cout << "\n=== Antrean Transaksi Laundry ===" << endl;

    if (isQueueEmpty(q)) {
        cout << "Antrean masih kosong." << endl;
        return;
    }

    int no = 1;

    for (int i = 0; i < q.count; i++) {
        int index = (q.front + i) % MAX;
        int idCari = q.data[index];

        Node* curr = head;

        while (curr != NULL && curr->data.id != idCari) {
            curr = curr->next;
        }

        if (curr == NULL) {
            cout << "Transaksi ID " << idCari
                 << " tidak ditemukan." << endl;
            continue;
        }

        cout << "\nAntrean ke-" << no << endl;
        cout << "Laundry ID     : " << curr->data.id << endl;
        cout << "Nama Pelanggan : " << curr->data.nama << endl;
        cout << "Jenis Layanan  : " << curr->data.layanan << endl;
        cout << "Berat          : " << curr->data.berat << " kg" << endl;
        cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
        cout << "Status         : " << curr->data.status << endl;
        cout << "-----------------------------" << endl;

        no++;
    }
}

void tampilRiwayat(Node* head, const Stack& s) {
     if (isStackEmpty(s)) {
        cout << "Riwayat masih kosong. Tidak ada riwayat transaksi." << endl;
        return;
    }

    cout << "\n=== Riwayat Penyelesaian Laundry ===" << endl;

    for (int i = s.top; i >= 0; i--) {
        Node* curr = head;
        while (curr != NULL && curr->data.id != s.data[i]) {
            curr = curr->next;
        }

        if (curr == NULL) {
            cout << "Data transaksi dengan ID " << s.data[i] << " tidak ditemukan." << endl;
            continue;
        }

        cout << "Laundry ID     : " << curr->data.id << endl;
        cout << "Nama Pelanggan : " << curr->data.nama << endl;
        cout << "Jenis Layanan  : " << curr->data.layanan << endl;
        cout << "Berat          : " << curr->data.berat << " kg" << endl;
        cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
        cout << "Status         : " << curr->data.status << endl;
        cout << "-----------------------------" << endl;
    }
}

void undoSelesai(Node* head, Queue& q, Stack& s) {
    cout << "\n=== Undo Penyelesaian Terakhir ===" << endl;

    if (isStackEmpty(s)) {
        cout << "Tidak ada riwayat penyelesaian untuk dibatalkan." << endl;
        return;
    }

    if (isQueueFull(q)) {
        cout << "Antrean penuh. Undo tidak dapat dilakukan." << endl;
        return;
    }

    // Ambil ID transaksi paling atas dari Stack
    int idCari = s.data[s.top];

    // Cari transaksi di Linked List
    Node* curr = head;

    while (curr != NULL && curr->data.id != idCari) {
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Data transaksi dengan ID " << idCari
             << " tidak ditemukan." << endl;
        return;
    }

    if (curr->data.status != "COMPLETED") {
        cout << "Transaksi tidak berstatus COMPLETED." << endl;
        return;
    }

    // Keluarkan transaksi terakhir dari Stack
    int idUndo;

    if (!pop(s, idUndo)) {
        cout << "Gagal mengambil riwayat transaksi." << endl;
        return;
    }

    // Masukkan kembali transaksi ke Queue
    if (enqueue(q, idUndo)) {
        curr->data.status = "QUEUED";

        cout << "Undo berhasil dilakukan!" << endl;
        cout << "Laundry ID     : " << curr->data.id << endl;
        cout << "Nama Pelanggan : " << curr->data.nama << endl;
        cout << "Status baru    : " << curr->data.status << endl;
    } else {
        // Pengaman jika enqueue gagal
        push(s, idUndo);
        cout << "Gagal mengembalikan transaksi ke antrean." << endl;
    }
}