#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string student, course;
    bool occupied;
};

class HashTable {
    Registration table[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i].occupied = false;
    }

    void insert(int id, string student, string course) {
        int index = id % 10;

        while (table[index].occupied)
            index = (index + 1) % 10;

        table[index].id = id;
        table[index].student = student;
        table[index].course = course;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tID\tStudent\tCourse\n";

        for (int i = 0; i < 10; i++) {
            cout << i << "\t";

            if (table[i].occupied)
                cout << table[i].id << "\t" << table[i].student << "\t" << table[i].course;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}