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
    cout << "Belum diimplementasikan (FR12 - Banu)" << endl;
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