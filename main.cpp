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

void initQueue(Queue& q);
void initStack(Stack& s);

void tambahLaundry(Node*& head);
void tampilSemuaLaundry(Node* head);
void ubahLaundryPending(Node* head);
void hapusLaundryPending(Node*& head);
void menuCariLaundry(Node* head);

void masukAntrean(Node* head, Queue& q);
void prosesLaundry(Node* head, Queue& q, Stack& s);
void tampilAntrean(Node* head, const Queue& q);

void tampilRiwayat(Node* head, const Stack& s);
void undoSelesai(Node* head, Queue& q, Stack& s);

void urutBeratBubble(Node*& head);
void urutHargaSelection(Node*& head);

double hitungBeratSelesai(Node* head);
double hitungPendapatanSelesai(Node* head);

int main() {
    Node* head = NULL;
    Queue q;
    Stack s;

    initQueue(q);
    initStack(s);

    int pilih;
    do {
        cout << "\n=== LAUNDRY MANAGEMENT SYSTEM ===" << endl;
        cout << "1.  Tambah Transaksi Laundry Baru" << endl;
        cout << "2.  Tampilkan Seluruh Transaksi" << endl;
        cout << "3.  Ubah Transaksi (PENDING)" << endl;
        cout << "4.  Hapus Transaksi (PENDING)" << endl;
        cout << "5.  Cari Transaksi (ID)" << endl;
        cout << "6.  Masukkan ke Antrean" << endl;
        cout << "7.  Proses Transaksi Berikutnya" << endl;
        cout << "8.  Tampilkan Antrean" << endl;
        cout << "9.  Tampilkan Riwayat Selesai" << endl;
        cout << "10. Undo Penyelesaian Terakhir" << endl;
        cout << "11. Urutkan Berdasarkan Berat" << endl;
        cout << "12. Urutkan Berdasarkan Biaya Total" << endl;
        cout << "13. Total Berat Laundry Selesai" << endl;
        cout << "14. Total Pendapatan Laundry Selesai" << endl;
        cout << "0.  Keluar" << endl;
        cout << "Pilih menu: ";

        if (!(cin >> pilih)) {
            cout << "Input harus berupa angka!" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            pilih = -1;
            continue;
        }
        cin.ignore(1000, '\n');

        switch (pilih) {
            case 1:
                tambahLaundry(head);
                break;
            case 2:
                tampilSemuaLaundry(head);
                break;
            case 3:
                ubahLaundryPending(head);
                break;
            case 4:
                hapusLaundryPending(head);
                break;
            case 5:
                menuCariLaundry(head);
                break;
            case 6:
                masukAntrean(head, q);
                break;
            case 7:
                prosesLaundry(head, q, s);
                break;
            case 8:
                tampilAntrean(head, q);
                break;
            case 9:
                tampilRiwayat(head, s);
                break;
            case 10:
                undoSelesai(head, q, s);
                break;
            case 11:
                urutBeratBubble(head);
                break;
            case 12:
                urutHargaSelection(head);
                break;
            case 13:
                cout << "Total berat selesai: " << hitungBeratSelesai(head) << " kg" << endl;
                break;
            case 14:
                cout << "Total pendapatan selesai: Rp " << hitungPendapatanSelesai(head) << endl;
                break;
            case 0:
                cout << "Program selesai." << endl;
                break;
            default:
                cout << "Menu tidak tersedia." << endl;
        }
    } while (pilih != 0);

    return 0;
}