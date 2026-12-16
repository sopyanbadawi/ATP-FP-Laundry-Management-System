#include <iostream>
#include <string>

using namespace std;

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

void urutBeratBubble(Node*& head) {
    cout << "Belum diimplementasikan (FR11 - Dawi)" << endl;
}

void urutHargaSelection(Node*& head) {
    cout << "\n=== Urutkan Berdasarkan Biaya Total (Ascending) ===" << endl;

    if (head == NULL) {
        cout << "Data transaksi masih kosong." << endl;
        return;
    }

    if (head->next == NULL) {
        cout << "Hanya ada satu transaksi, tidak perlu diurutkan." << endl;
        return;
    }

    for (Node* curr = head; curr != NULL; curr = curr->next) {
        Node* minNode = curr;

        for (Node* cek = curr->next; cek != NULL; cek = cek->next) {
            if (cek->data.totalHarga < minNode->data.totalHarga) {
                minNode = cek;
            }
        }

        if (minNode != curr) {
            Laundry temp = curr->data;
            curr->data = minNode->data;
            minNode->data = temp;
        }
    }

    cout << "Data berhasil diurutkan berdasarkan biaya total (ascending)." << endl;
    cout << "Gunakan menu 2 untuk melihat hasil." << endl;
}

double hitungBeratSelesai(Node* head) {
    if (head == NULL)
    {
        return 0;
    }

    if (head->data.status == "COMPLETED"){
        return head->data.berat + hitungBeratSelesai(head->next);
    }

    return hitungBeratSelesai(head->next);
}

double hitungPendapatanSelesai(Node* head) {
    return 0;
}