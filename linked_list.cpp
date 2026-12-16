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

void tambahLaundry(Node*& head) {
    Laundry item;

    cout << "\n=== Tambah Transaksi Laundry ===" << endl;
    while (true) {
        cout << "Laundry ID     : ";
        if (cin >> item.id && item.id > 0) {
            cin.ignore(1000, '\n');
            break;
        }
        cout << "ID harus angka positif!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    Node* cek = head;
    while (cek != NULL) {
        if (cek->data.id == item.id) {
            cout << "Gagal! ID " << item.id << " sudah terdaftar." << endl;
            return;
        }
        cek = cek->next;
    }

    cout << "Nama Pelanggan : ";
    getline(cin, item.nama);

    cout << "Jenis Layanan  : ";
    getline(cin, item.layanan);

    while (true) {
        cout << "Berat (kg)     : ";
        if (cin >> item.berat && item.berat > 0) {
            cin.ignore(1000, '\n');
            break;
        }
        cout << "Berat harus lebih dari 0!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    while (true) {
        cout << "Harga per Kg   : ";
        if (cin >> item.hargaPerKg && item.hargaPerKg > 0) {
            cin.ignore(1000, '\n');
            break;
        }
        cout << "Harga harus lebih dari 0!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    item.totalHarga = item.berat * item.hargaPerKg;
    item.status = "PENDING";

    Node* baru = new Node;
    baru->data = item;
    baru->next = NULL;

    if (head == NULL) {
        head = baru;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = baru;
    }

    cout << "Transaksi berhasil disimpan! Total Harga: Rp " << item.totalHarga << endl;
}

void tampilSemuaLaundry(Node* head) {
    cout << "\n=== Daftar Transaksi Laundry ===" << endl;
    if (head == NULL) {
        cout << "Data transaksi masih kosong." << endl;
        return;
    }

    Node* curr = head;
    int no = 1;
    while (curr != NULL) {
        cout << "\nData ke-" << no << endl;
        cout << "Laundry ID     : " << curr->data.id << endl;
        cout << "Nama Pelanggan : " << curr->data.nama << endl;
        cout << "Jenis Layanan  : " << curr->data.layanan << endl;
        cout << "Berat          : " << curr->data.berat << " kg" << endl;
        cout << "Harga per Kg   : Rp " << curr->data.hargaPerKg << endl;
        cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
        cout << "Status         : " << curr->data.status << endl;
        cout << "-------------------------------" << endl;

        curr = curr->next;
        no++;
    }
}

void ubahLaundryPending(Node* head) {
    cout << "\n=== Ubah Transaksi Laundry ===" << endl;

    if (head == NULL) {
        cout << "Data transaksi masih kosong." << endl;
        return;
    }

    int id;
    while (true) {
        cout << "Masukkan Laundry ID yang ingin diubah: ";
        if (cin >> id && id > 0) {
            cin.ignore(1000, '\n');
            break;
        }
        cout << "ID harus angka positif!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    Node* curr = head;
    while (curr != NULL && curr->data.id != id) {
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Transaksi dengan ID " << id << " tidak ditemukan." << endl;
        return;
    }

    if (curr->data.status != "PENDING") {
        cout << "Gagal! Transaksi dengan ID " << id << " berstatus "
             << curr->data.status
             << ". Hanya transaksi PENDING yang dapat diubah." << endl;
        return;
    }

    cout << "\nData saat ini:" << endl;
    cout << "Nama Pelanggan : " << curr->data.nama << endl;
    cout << "Jenis Layanan  : " << curr->data.layanan << endl;
    cout << "Berat          : " << curr->data.berat << " kg" << endl;
    cout << "Harga per Kg   : Rp " << curr->data.hargaPerKg << endl;
    cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
    cout << "-------------------------------" << endl;

    int pilihan;
    do {
        cout << "\nPilih data yang ingin diubah:" << endl;
        cout << "1. Nama Pelanggan" << endl;
        cout << "2. Jenis Layanan" << endl;
        cout << "3. Berat" << endl;
        cout << "4. Harga per Kg" << endl;
        cout << "5. Ubah semua" << endl;
        cout << "0. Batal" << endl;
        cout << "Pilihan: ";

        if (!(cin >> pilihan)) {
            cout << "Input tidak valid! Masukkan angka." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        cin.ignore(1000, '\n');

        switch (pilihan) {
            case 1: {
                string inputNama;
                cout << "Nama Pelanggan baru : ";
                getline(cin, inputNama);
                if (inputNama.empty()) {
                    cout << "Nama tidak boleh kosong! Perubahan dibatalkan." << endl;
                } else {
                    curr->data.nama = inputNama;
                    cout << "Nama berhasil diubah menjadi: " << inputNama << endl;
                }
                break;
            }
            case 2: {
                string inputLayanan;
                cout << "Jenis Layanan baru  : ";
                getline(cin, inputLayanan);
                if (inputLayanan.empty()) {
                    cout << "Layanan tidak boleh kosong! Perubahan dibatalkan." << endl;
                } else {
                    curr->data.layanan = inputLayanan;
                    cout << "Layanan berhasil diubah menjadi: " << inputLayanan << endl;
                }
                break;
            }
            case 3: {
                double inputBerat;
                while (true) {
                    cout << "Berat (kg) baru     : ";
                    if (cin >> inputBerat && inputBerat > 0) {
                        cin.ignore(1000, '\n');
                        break;
                    }
                    cout << "Berat harus lebih dari 0!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                }
                curr->data.berat = inputBerat;
                curr->data.totalHarga = curr->data.berat * curr->data.hargaPerKg;
                cout << "Berat berhasil diubah menjadi: " << inputBerat << " kg" << endl;
                cout << "Total Harga baru: Rp " << curr->data.totalHarga << endl;
                break;
            }
            case 4: {
                double inputHarga;
                while (true) {
                    cout << "Harga per Kg baru   : ";
                    if (cin >> inputHarga && inputHarga > 0) {
                        cin.ignore(1000, '\n');
                        break;
                    }
                    cout << "Harga harus lebih dari 0!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                }
                curr->data.hargaPerKg = inputHarga;
                curr->data.totalHarga = curr->data.berat * curr->data.hargaPerKg;
                cout << "Harga per Kg berhasil diubah menjadi: Rp " << inputHarga << endl;
                cout << "Total Harga baru: Rp " << curr->data.totalHarga << endl;
                break;
            }
            case 5: {
                string inputNama, inputLayanan;
                double inputBerat, inputHarga;

                cout << "Nama Pelanggan baru : ";
                getline(cin, inputNama);
                if (inputNama.empty()) {
                    cout << "Nama tidak boleh kosong! Perubahan dibatalkan." << endl;
                    break;
                }

                cout << "Jenis Layanan baru  : ";
                getline(cin, inputLayanan);
                if (inputLayanan.empty()) {
                    cout << "Layanan tidak boleh kosong! Perubahan dibatalkan." << endl;
                    break;
                }

                while (true) {
                    cout << "Berat (kg) baru     : ";
                    if (cin >> inputBerat && inputBerat > 0) {
                        cin.ignore(1000, '\n');
                        break;
                    }
                    cout << "Berat harus lebih dari 0!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                }

                while (true) {
                    cout << "Harga per Kg baru   : ";
                    if (cin >> inputHarga && inputHarga > 0) {
                        cin.ignore(1000, '\n');
                        break;
                    }
                    cout << "Harga harus lebih dari 0!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                }

                curr->data.nama = inputNama;
                curr->data.layanan = inputLayanan;
                curr->data.berat = inputBerat;
                curr->data.hargaPerKg = inputHarga;
                curr->data.totalHarga = inputBerat * inputHarga;

                cout << "Semua data berhasil diubah! Total Harga baru: Rp "
                     << curr->data.totalHarga << endl;
                break;
            }
            case 0:
                cout << "Perubahan dibatalkan." << endl;
                break;
            default:
                cout << "Pilihan tidak valid! Masukkan 0-5." << endl;
        }
    } while (pilihan < 0 || pilihan > 5);

    cout << "\nData setelah perubahan:" << endl;
    cout << "Nama Pelanggan : " << curr->data.nama << endl;
    cout << "Jenis Layanan  : " << curr->data.layanan << endl;
    cout << "Berat          : " << curr->data.berat << " kg" << endl;
    cout << "Harga per Kg   : Rp " << curr->data.hargaPerKg << endl;
    cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
    cout << "Status         : " << curr->data.status << endl;
}

void hapusLaundryPending(Node*& head) {
    cout << "\n=== Hapus Transaksi Laundry ===" << endl;
    if (head == NULL) {
        cout << "Data transaksi masih kosong." << endl;
        return;
    }

    int id;
    while (true) {
        cout << "Masukkan Laundry ID yang ingin dihapus: ";
        if (cin >> id && id > 0) {
            cin.ignore(1000, '\n');
            break;
        }
        cout << "ID harus angka positif!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    Node* curr = head;
    Node* prev = NULL;

    while (curr != NULL && curr->data.id != id) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Transaksi dengan ID " << id << " tidak ditemukan." << endl;
        return;
    }

    if (curr->data.status != "PENDING") {
        cout << "Gagal! Transaksi dengan ID " << id << " berstatus "
             << curr->data.status << ". Hanya transaksi PENDING yang dapat dihapus." << endl;
        return;
    }

    if (prev == NULL) {
        head = curr->next;
    } else {
        prev->next = curr->next;
    }

    delete curr;
    cout << "Transaksi dengan ID " << id << " berhasil dihapus." << endl;
}

void menuCariLaundry(Node* head) {
    int cariID;

    cout << "\n=== Cari Transaksi Laundry ===" << endl;

    if (head == NULL) {
        cout << "Data transaksi masih kosong." << endl;
        return;
    }

    cout << "Masukkan Laundry ID: ";

    if (!(cin >> cariID)) {
        cout << "Input ID harus berupa angka!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        return;
    }

    Node* curr = head;

    while (curr != NULL) {
        if (curr->data.id == cariID) {
            cout << "\nTransaksi ditemukan!" << endl;
            cout << "Laundry ID     : " << curr->data.id << endl;
            cout << "Nama Pelanggan : " << curr->data.nama << endl;
            cout << "Jenis Layanan  : " << curr->data.layanan << endl;
            cout << "Berat          : " << curr->data.berat << " kg" << endl;
            cout << "Harga per Kg   : Rp " << curr->data.hargaPerKg << endl;
            cout << "Total Harga    : Rp " << curr->data.totalHarga << endl;
            cout << "Status         : " << curr->data.status << endl;
            cout << "-------------------------------" << endl;
            return;
        }

        curr = curr->next;
    }

    cout << "Transaksi dengan ID " << cariID
         << " tidak ditemukan." << endl;
}