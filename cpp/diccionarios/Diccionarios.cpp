#include <iostream>
#include <time.h>
#include <cstdlib>
#include <string>
#include "BSTree.h"
#include "BSTDictionary.h"
#include "SplayTree.h"
#include "AVLDictionary.h"

using std::cout;
using std::endl;
using std::string;

int main() {
    SplayTree<int>* numeros = new SplayTree<int>();
    srand(time(0));
    for (int i = 0; i < 100; i++) {
        int r = rand();
        try {
            numeros->insert(r);
        }
        catch (runtime_error& e) {}
    }
    numeros->print();
    for (int i = 0; i < 2000; i++) {
        if (numeros->contains(i)) {
            cout << "remove(" << i << "): " << numeros->remove(i) << endl;
        }
    }
    numeros->print();
    delete numeros;
    return 0;
}

int mainDictionary() {
    AVLDictionary<int, string>* verduras = new AVLDictionary<int, string>();
    verduras->insert(34, "papa");
    verduras->insert(63, "zanahoria");
    verduras->insert(21, "tomate");
    verduras->insert(67, "broccoli");
    verduras->insert(24, "chayote");
    verduras->insert(99, "lechuga");
    verduras->insert(12, "cebolla");
    verduras->print();
    cout << "remove(67): " << verduras->remove(67) << endl;
    try {
        cout << "remove(1): " << verduras->remove(1) << endl;
    }
    catch (runtime_error& e) {
        cout << e.what() << endl;
    }
    auto keys = verduras->getKeys();
    keys->print();
    delete keys;
    auto values = verduras->getValues();
    values->print();
    delete values;
    delete verduras;
    return 0;
}