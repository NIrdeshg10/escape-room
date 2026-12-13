#ifndef INVENTORY_H
#define INVENTORY_H

#include "Item.h"

class Inventory {
private:
    Item** items;
    int size;
    int capacity;

public:
    Inventory();
    ~Inventory();

    void addItem(Item* item);
    bool removeItem(char id);
    bool hasItem(char id) const;
    void display() const;

    Inventory(const Inventory&) = delete;
    Inventory& operator=(const Inventory&) = delete;
};

#endif