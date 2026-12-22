#include <iostream>
#include <stdexcept>
#include <string>
#include "CircleList.h"
#include <Windows.h>

using std::runtime_error;
using std::cout;
using std::endl;
using std::string;

void pruebaCircleList() {
    CircleList<string>* lista = new CircleList<string>();
    cout << "insert(manzana)" << endl;
    lista->insert("manzana");
    cout << "insertBack(sandía)" << endl;
    lista->insertBack("sandía");
    cout << "print()" << endl;
    cout << "\tEsperado: [ manzana, sandía ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "insert(mango)" << endl;
    lista->insert("mango");
    cout << "insertBack(piña)" << endl;
    lista->insertBack("piña");
    cout << "print()" << endl;
    cout << "\tEsperado: [ mango, manzana, sandía, piña ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "getSize()" << endl;
    cout << "\tEsperado: 4" << endl;
    cout << "\tObtenido: " << lista->getSize() << endl;
    cout << "next()" << endl;
    lista->next();
    cout << "print()" << endl;
    cout << "\tEsperado: [ manzana, sandía, piña, mango ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "getFront()" << endl;
    cout << "\tEsperado: manzana" << endl;
    cout << "\tObtenido: " << lista->getFront() << endl;
    cout << "getBack()" << endl;
    cout << "\tEsperado: mango" << endl;
    cout << "\tObtenido: " << lista->getBack() << endl;
    cout << "previous()" << endl;
    cout << "previous()" << endl;
    lista->previous();
    lista->previous();
    cout << "print()" << endl;
    cout << "\tEsperado: [ piña, mango, manzana, sandía ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "remove()" << endl;
    cout << "\tEsperado: piña" << endl;
    cout << "\tObtenido: " << lista->remove() << endl;
    cout << "print()" << endl;
    cout << "\tEsperado: [ mango, manzana, sandía ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "removeBack()" << endl;
    cout << "\tEsperado: sandía" << endl;
    cout << "\tObtenido: " << lista->removeBack() << endl;
    cout << "print()" << endl;
    cout << "\tEsperado: [ mango, manzana ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "getSize()" << endl;
    cout << "\tEsperado: 2" << endl;
    cout << "\tObtenido: " << lista->getSize() << endl;
    cout << "remove()" << endl;
    cout << "\tEsperado: mango" << endl;
    cout << "\tObtenido: " << lista->remove() << endl;
    cout << "removeBack()" << endl;
    cout << "\tEsperado: manzana" << endl;
    cout << "\tObtenido: " << lista->removeBack() << endl;
    cout << "remove()" << endl;
    cout << "\tEsperado: excepción" << endl;
    try {
        string result =  lista->remove();
        cout << "\tObtenido: no hubo excepción, retornó: " << result << endl;
    }
    catch (runtime_error& e) {
        cout << "\tObtenido: excepción (" << e.what() << ")" << endl;
    }
    cout << "print()" << endl;
    cout << "\tEsperado: [ ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "insert(marañón)" << endl;
    lista->insert("marañón");
    cout << "insertBack(jocote)" << endl;
    lista->insertBack("jocote");
    cout << "insert(guayaba)" << endl;
    lista->insert("guayaba");
    cout << "insertBack(yuplón)" << endl;
    lista->insertBack("yuplón");
    cout << "insert(pitanga)" << endl;
    lista->insert("pitanga");
    cout << "print()" << endl;
    cout << "\tEsperado: [ pitanga, guayaba, marañón, jocote, yuplón ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "getSize()" << endl;
    cout << "\tEsperado: 5" << endl;
    cout << "\tObtenido: " << lista->getSize() << endl;

    cout << "clear()" << endl;
    lista->clear();
    cout << "print()" << endl;
    cout << "\tEsperado: [ ]" << endl;
    cout << "\tObtenido: ";
    lista->print();
    cout << "getSize()" << endl;
    cout << "\tEsperado: 0" << endl;
    cout << "\tObtenido: " << lista->getSize() << endl;
    delete lista;

}

int main() {
    setlocale(LC_ALL, "spanish");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    pruebaCircleList();
    return 0;
}