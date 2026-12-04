#include <iostream>
#include <list>
#include <vector>
using namespace std;

class HashTable {// chaining 
private:
    int size;
    vector<list<int>> table;

    int hashFunction(int key) {
        return ((key % size) + size) % size;
    }

public:
    HashTable(int tableSize) : size(tableSize), table(tableSize) {}

    void insert(int key) {
        int idx = hashFunction(key);
        for (int x : table[idx]) {
            if (x == key) return;
        }
        table[idx].push_back(key);
    }

    bool search(int key) {
        int idx = hashFunction(key);
        for (int x : table[idx]) {
            if (x == key) return true;
        }
        return false;
    }

    bool remove(int key) {
        int idx = hashFunction(key);
        for (auto it = table[idx].begin(); it != table[idx].end(); ++it) {
            if (*it == key) {
                table[idx].erase(it);
                return true;
            }
        }
        return false;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << "[" << i << "]: ";
            for (int x : table[i]) {
                cout << x << " -> ";
            }
            cout << "NULL\n";
        }
    }
};

int main() {
    HashTable ht(10);

    ht.insert(8);
    ht.insert(3);
    ht.insert(13); 
    ht.insert(23);

    ht.display();

    cout << "Search 13: " << (ht.search(13) ? "Found" : "Not Found") << "\n";
    cout << "Search 24: " << (ht.search(24) ? "Found" : "Not Found") << "\n";

    ht.remove(13);
    cout << "After removing 13:\n";
    ht.display();

    return 0;
}