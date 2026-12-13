#include "Inventory.h"
#include <iostream>

using namespace std;

Inventory::Inventory() {
    size = 0;
    capacity = 2;
    items = new Item*[capacity];
}

Inventory::~Inventory() {
    for (int i = 0; i < size; i++) {
        delete items[i];
    }

    delete[] items;
}

void Inventory::addItem(Item* item) {
    if (size == capacity) {
        capacity = capacity * 2;

        Item** newItems = new Item*[capacity];

        for (int i = 0; i < size; i++) {
            newItems[i] = items[i];
        }

        delete[] items;
        items = newItems;
    }

    items[size] = item;
    size++;
}

bool Inventory::removeItem(char id) {
    for (int i = 0; i < size; i++) {
        if (items[i]->getId() == id) {
            delete items[i];

            for (int j = i; j < size - 1; j++) {
                items[j] = items[j + 1];
            }

            size--;
            return true;
        }
    }

    return false;
}

bool Inventory::hasItem(char id) const {
    for (int i = 0; i < size; i++) {
        if (items[i]->getId() == id) {
            return true;
        }
    }

    return false;
}

void Inventory::display() const {
    cout << "Inventory: ";

    if (size == 0) {
        cout << "Empty";
    }
    else {
        for (int i = 0; i < size; i++) {
            cout << items[i]->getName() << " ";
        }
    }

    cout << '\n';
}