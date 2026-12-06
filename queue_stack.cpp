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
    return false;
}

bool dequeue(Queue& q, int& id) {
    return false;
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
    return false;
}

bool pop(Stack& s, int& id) {
    return false;
}

void masukAntrean(Node* head, Queue& q) {
    cout << "Belum diimplementasikan (FR06 - Banu)" << endl;
}

void prosesLaundry(Node* head, Queue& q, Stack& s) {
    cout << "Belum diimplementasikan (FR07 - Mikail)" << endl;
}

void tampilAntrean(Node* head, const Queue& q) {
    cout << "Belum diimplementasikan (FR08 - La Ode)" << endl;
}

void tampilRiwayat(Node* head, const Stack& s) {
    cout << "Belum diimplementasikan (FR09 - Dawi)" << endl;
}

void undoSelesai(Node* head, Queue& q, Stack& s) {
    cout << "Belum diimplementasikan (FR10 - La Ode)" << endl;
}