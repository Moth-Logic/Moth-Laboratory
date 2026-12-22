#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>
#include <string>
#include <stdexcept>
#include <stdlib.h>
#include <math.h>
#include "DLinkedList.h"
#include "Pair.h"
#include "Dictionary.h"

using std::runtime_error;
using std::cout;
using std::endl;
using std::string;

// Implementación de la estructura TablaHash
// Utiliza:
// - Encadenamiento como método de manejo de colisiones.
// - Generación de código hash polinomial.
// - Compresión por multiplicación suma y división
// - Lista de números primos para reducir o ampliar el 
//   tamaño de la estructura según los factores de carga.
template <typename K, typename V>
class HashTable : public Dictionary<K, V> {
private:
    DLinkedList<Pair<K, V>> *buckets;
    int max;
    int size;
    double maxLoad;
    double minLoad;
    DLinkedList<int> *primes; // lista de primos para el tamaño del arreglo

    // carga números primos para ser usados como capacidad
    // máxima de la tabla. Inicia en 1021.
    void initPrimes() {
        primes = new DLinkedList<int>();
        primes->append(61);
        primes->append(127);
        primes->append(251);
        primes->append(509);
        primes->append(1021);
        primes->append(2039);
        primes->append(4073);
        primes->append(8147);
        primes->append(16273);
        primes->append(32537);
        primes->append(65071);
        primes->append(130147);
        primes->append(260339);
        primes->append(520679);
        primes->append(1041349);
        primes->append(2082709);
        primes->goToPos(0);
    }

    double loadFactor() {
        return (double)size / (double)max;
    }

    // redimensiona la tabla para hacerla más grande
    void reHashUp() {
        primes->next();
        int newMax = primes->getElement();
        if (newMax != max)
            reHash(newMax);
    }

    // redimensiona la tabla para hacerla más pequeña
    void reHashDown() {
        primes->previous();
        int newMax = primes->getElement();
        if (newMax != max)
            reHash(newMax);
    }

    // redimensiona la tabla al tamaño indicado
    void reHash(int newMax) {
        cout << "Rehashing, new size: " << newMax << endl; // para debug, puede eliminarse
        
        // es importante actualizar max para que la función hash 
        // funcione bien con el nuevo tamaño
        int oldMax = max;
        max = newMax;
        
        // crear estructura de buckets con el nuevo tamaño.
        DLinkedList<Pair<K, V>>* newBuckets = new DLinkedList<Pair<K, V>>[max]; 
        
        // recorrer cada bucket de la estructura anterior insertando en la nueva
        for (int i = 0; i < oldMax; i++) {
            buckets[i].goToStart();
            while (!buckets[i].getSize() == 0) {
                Pair<K, V> p = buckets[i].remove();
                newBuckets[h(p.key)].append(p);
            }
        }
        delete[] buckets;
        buckets = newBuckets;
    }

    // revisa que una llave no exista en la estructura
    // si la encuentra lanza error
    // si no la encuentra la posición actual queda al final
    void checkNotExisting(K key) {
        Pair<K, V> p(key);
        if (buckets[h(key)].contains(p))
            throw runtime_error("Duplicated key.");
    }

    // revisa que una llave exista en la estructura
    // si la encuentra deja la posición actual apuntando
    // a la llave buscada
    // si no la encuentra lanza error
    void checkExisting(K key) {
        Pair<K, V> p(key);
        if (!buckets[h(key)].contains(p))
            throw runtime_error("Key not found.");
    }
    int h(K key) {
        int hashCode = hashCodePolynomial(key);
        return compress(hashCode);
    }
    int compress(int code) {
        int a = 1097;
        int b = 1279;
        return abs(a * code + b) % max;
    }
    template <typename T>
    int hashCodePolynomial(T key) {
        int a = 33;
        int result = 0;
        char* bytes = reinterpret_cast<char*>(&key);
        for (unsigned int i = 0; i < sizeof(key); i++)
            result += bytes[i] + a * result;
        return result;
    }
    int hashCodePolynomial(string key) {
        int a = 33;
        int result = 0;
        for (unsigned int i = 0; i < key.size(); i++)
            result += key[i] + a * result;
        return result;
    }
    template <typename T>
    int hashCodeIntegerSum(T key) {
        int result = 0;
        char* bytes = reinterpret_cast<char*>(&key);
        for (unsigned int i = 0; i < sizeof(key); i++)
            result += bytes[i];
        return result;
    }
    int hashCodeIntegerSum(string key) {
        int result = 0;
        for (unsigned int i = 0; i < key.size(); i++)
            result += (int)key[i];
        return result;
    }
    template <typename T>
    int hashCodeCyclicShift(T key) {
        unsigned int result = 0;
        unsigned int size = sizeof(unsigned int);
        unsigned int lshift = 5;
        unsigned int rshift = size - lshift;
        char* bytes = reinterpret_cast<char*>(&key);
        for (unsigned int i = 0; i < size; i++) {
            result = (result << lshift) | (result >> rshift);
            result += (unsigned int)bytes[i];
        }
        return int(result);
    }
    int hashCodeCyclicShift(string key) {
        unsigned int result = 0;
        unsigned int size = sizeof(unsigned int);
        unsigned int lshift = 5;
        unsigned int rshift = size - lshift;
        for (unsigned int i = 0; i < size; i++) {
            result = (result << lshift) | (result >> rshift);
            result += (unsigned int)key[i];
        }
        return int(result);
    }

public:
    HashTable() {
        initPrimes();
        max = primes->getElement();
        buckets = new DLinkedList<Pair<K, V>>[max];
        size = 0;
        maxLoad = 0.6;
        minLoad = 0.2;
    }
    ~HashTable() {
        delete[] buckets;
        delete primes;
    }
    void insert(K key, V value) {
        checkNotExisting(key);
        if (loadFactor() > maxLoad)
            reHashUp();
        Pair<K, V> p(key, value);
        buckets[h(key)].append(p);
        size++;
    }
    V remove(K key) {
        if (loadFactor() < minLoad)
            reHashDown();
        checkExisting(key);
        Pair<K, V> p = buckets[h(key)].remove();
        size--;
        return p.value;
    }
    V getValue(K key) {
        checkExisting(key);
        Pair<K, V> p = buckets[h(key)].getElement();
        return p.value;
    }
    void setValue(K key, V value) {
        checkExisting(key);
        buckets[h(key)].remove();
        Pair<K, V> p(key, value);
        buckets[h(key)].append(p);
    }
    bool contains(K key) {
        Pair<K, V> p(key);
        return buckets[h(key)].contains(p);
    }
    void clear() {
        for (int i = 0; i < max; i++)
            buckets[i].clear();
        size = 0;
    }
    bool isEmpty() {
        return size == 0;
    }
    List<K>* getKeys() {
        List<K>* keys = new DLinkedList<K>();
        for (int i = 0; i < max; i++) {
            buckets[i].goToStart();
            while (!buckets[i].atEnd()) {
                Pair<K, V> p = buckets[i].getElement();
                keys->append(p.key);
                buckets[i].next();
            }
        }
        return keys;
    }
    List<V>* getValues() {
        List<V>* values = new DLinkedList<V>();
        for (int i = 0; i < max; i++) {
            buckets[i].goToStart();
            while (!buckets[i].atEnd()) {
                Pair<K, V> p = buckets[i].getElement();
                values->append(p.value);
                buckets[i].next();
            }
        }
        return values;
    }
    int getSize() {
        return size;
    }
    void print() {
        cout << "[ ";
        for (int i = 0; i < max; i++) {
            buckets[i].goToStart();
            while (!buckets[i].atEnd()) {
                cout << buckets[i].getElement() << " ";
                buckets[i].next();
            }
        }
        cout << "]" << endl;
    }
};

#endif // HASHTABLE_H
