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

int getLength(Node*& head) {
    int len = 0;
    Node* curr = head;
    while (curr != NULL) {
        len++;
        curr = curr->next;
    }
    return len;
}

void urutBeratBubble(Node*& head) {
    if (head == NULL) {
        cout << "Data masih kosong. Tidak dapat diurutkan" << endl;
        return;
    }

    int len = getLength(head);

    if (len < 2) {
        cout << "Data masih 1. Tidak dapat mengurutkan." << endl;
        return;
    }

    int itr = 0;
    int swapped;

    while (itr < len) {
        Node *traverseNode = head;
        Node *prevNode = head;
        swapped = 0;

        while (traverseNode->next != NULL) {

            // Temporary pointer to store the next
            // pointer of traverseNode
            Node* ptr = traverseNode->next;
            if (traverseNode->data.berat > ptr->data.berat) {
                swapped = 1;
                if (traverseNode == head) {
     
                    // Performing swap operations and
                    // updating the head of the linked list
                    traverseNode->next = ptr->next;
                    ptr->next = traverseNode;
                    prevNode = ptr;
                    head = prevNode;
                }
                else {

                    // Performing swap operation (trv - ptr - ptr.next) (prevNode - trv - ptr)
                    traverseNode->next = ptr->next;
                    ptr->next = traverseNode;
                    prevNode->next = ptr;
                    prevNode = ptr;
                }
                continue;
            }
            prevNode = traverseNode;
            traverseNode = traverseNode->next;
        }

        // If no swap occurred, break the loop
        if (!swapped) {
            break;
        }
        itr++;
    }

    cout << "Data telah di update. Menu 2 berubah (ASC)" << endl;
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
    if (head == NULL) {
        return 0;
    }

    if (head->data.status == "COMPLETED") {
        return head->data.totalHarga
               + hitungPendapatanSelesai(head->next);
    }

    return hitungPendapatanSelesai(head->next);
}