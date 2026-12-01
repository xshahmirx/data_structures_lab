#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name, disease;
    bool occupied;
};

class HashTable {
    Patient table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i].occupied = false;
    }

    void insert(int id, string name, string disease) {
        int index = id % 10;

        while (table[index].occupied)
            index = (index + 1) % 10;

        table[index].id = id;
        table[index].name = name;
        table[index].disease = disease;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tID\tName\tDisease\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].occupied)
                cout << table[i].id << "\t" << table[i].name << "\t" << table[i].disease;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}