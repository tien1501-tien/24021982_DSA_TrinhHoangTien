
#include <iostream>
#include <string>
using namespace std;

// Cau truc Symbol
struct Symbol {
    string name;
    string type;
    string value;
};

// Cau truc Node
struct Node {
    Symbol data;
    Node* next;
};

// Them Symbol
void insert(Node*& head, string name,
            string type, string value) {

    // Tao Node moi
    Node* newNode = new Node;

    newNode->data.name = name;
    newNode->data.type = type;
    newNode->data.value = value;
    newNode->next = head;

    head = newNode;

    cout << "Them thanh cong!\n";
}

// Tim kiem Symbol
Node* search(Node* head, string name) {

    Node* p = head;

    while (p != nullptr) {
        if (p->data.name == name) {
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

// Xoa Symbol
void removeSymbol(Node*& head, string name) {

    Node* p = head;
    Node* prev = nullptr;

    while (p != nullptr &&
           p->data.name != name) {

        prev = p;
        p = p->next;
    }

    if (p == nullptr) {
        cout << "Khong tim thay Symbol!\n";
        return;
    }

    if (prev == nullptr) {
        head = p->next;
    } else {
        prev->next = p->next;
    }

    delete p;

    cout << "Xoa thanh cong!\n";
}

