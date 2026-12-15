#include "Tree.h"

#include <fstream>
#include <iostream>

using namespace std;

int main() {
    ifstream input("input.txt");
    int count, key;
    if (!(input >> count) || count < 0) {
        cerr << "Cannot read tree size\n";
        return 1;
    }

    Tree tree;
    for (int i = 0; i < count; ++i) {
        if (!(input >> key)) {
            cerr << "Cannot read tree keys\n";
            return 1;
        }
        tree.insert(key);
    }

    if (!(input >> key)) {
        cerr << "Missing key to remove\n";
        return 1;
    }

    cout << "Before removal:\n";
    tree.print();

    if (tree.remove(key)) {
        cout << "\nAfter removing " << key << ":\n";
        tree.print();
    } else {
        cout << "\nKey " << key << " not found\n";
    }
}
