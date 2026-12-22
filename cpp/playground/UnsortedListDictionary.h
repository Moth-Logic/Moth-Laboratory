#pragma once

#include <stdexcept>
#include "Dictionary.h"
#include "ArrayList.h"
#include "DLinkedList.h"
#include "Pair.h"

using std::runtime_error;

template <typename K, typename V>
class UnsortedListDictionary : public Dictionary<K, V> {
private:
	List<Pair<K, V>>* pairs;

	bool find(K key) {
		Pair<K, V> p(key);
		pairs->goToStart();
		while (!pairs->atEnd()) {
			if (p == pairs->getElement())
				return true;
			pairs->next();
		}
		return false;
	}

public:
	UnsortedListDictionary(int max = DEFAULT_MAX) {
		pairs = new ArrayList<Pair<K, V>>(max);
	}
	~UnsortedListDictionary() {
		delete pairs;
	}
	void insert(K key, V value) {
		if (find(key))
			throw runtime_error("Duplicated key.");
		Pair<K, V> p(key, value);
		pairs->append(p);
	}
	V remove(K key) {
		if (!find(key))
			throw runtime_error("Key not found.");
		Pair<K, V> p = pairs->remove();
		return p.value;
	}
	V getValue(K key) {
		if (!find(key))
			throw runtime_error("Key not found.");
		Pair<K, V> p = pairs->getElement();
		return p.value;
	}
	void setValue(K key, V value) {
		if (!find(key))
			throw runtime_error("Key not found.");
		Pair<K, V> p(key, value);
		pairs->setElement(p);
	}
	bool contains(K key) {
		return find(key);
	}
	void clear() {
		pairs->clear();
	}
	bool isEmpty() {
		return pairs->isEmpty();
	}
	List<K>* getKeys() {
		List<K>* keys = new DLinkedList<K>();
		pairs->goToStart();
		while (!pairs->atEnd()) {
			Pair<K, V> p = pairs->getElement();
			keys->append(p.key);
			pairs->next();
		}
		return keys;
	}
	List<V>* getValues() {
		List<V>* values = new DLinkedList<V>();
		pairs->goToStart();
		while (!pairs->atEnd()) {
			Pair<K, V> p = pairs->getElement();
			values->append(p.value);
			pairs->next();
		}
		return values;
	}
	int getSize() {
		return pairs->getSize();
	}
	void print() {
		pairs->print();
	}
};
