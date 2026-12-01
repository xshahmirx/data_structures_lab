#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customer, product;
    bool occupied;
};

class HashTable {
    Order table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i].occupied = false;
    }

    void insert(int id, string customer, string product) {
        int index = id % 10;

        while (table[index].occupied)
            index = (index + 1) % 10;

        table[index].id = id;
        table[index].customer = customer;
        table[index].product = product;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tID\tCustomer\tProduct\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].occupied)
                cout << table[i].id << "\t" << table[i].customer << "\t\t" << table[i].product;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}