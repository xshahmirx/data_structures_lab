#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title, author;
    bool occupied;
};

class HashTable {
    Book table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i].occupied = false;
    }

    void insert(int id, string title, string author) {
        int index = id % 10;

        while (table[index].occupied)
            index = (index + 1) % 10;

        table[index].id = id;
        table[index].title = title;
        table[index].author = author;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tID\tTitle\t\tAuthor\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].occupied)
                cout << table[i].id << "\t" << table[i].title << "\t\t" << table[i].author;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}