
#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

// Cau truc Symbol
struct Symbol {
    string name;
    string type;
    string value;
};

// Symbol Table bang Array
struct SymbolTable {

    Symbol arr[MAX];
    int count = 0;

    // Tim kiem Symbol
    int search(string name) {

        for (int i = 0; i < count; i++) {

            if (arr[i].name == name) {
                return i;
            }
        }

        return -1;
    }

    // Them Symbol
    void insert(string name, string type,
                string value) {

        if (search(name) != -1) {
            cout << "Symbol da ton tai!\n";
            return;
        }

        if (count == MAX) {
            cout << "Symbol Table da day!\n";
            return;
        }

        arr[count].name = name;
        arr[count].type = type;
        arr[count].value = value;

        count++;

        cout << "Them thanh cong!\n";
    }

    // Xoa Symbol
    void removeSymbol(string name) {

        int index = search(name);

        if (index == -1) {
            cout << "Khong tim thay Symbol!\n";
            return;
        }