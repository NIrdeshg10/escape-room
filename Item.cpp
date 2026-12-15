#include "Item.h"

using namespace std;

Item::Item(char id) {
    this->id = id;
    name = getNameFromId(id);
}

char Item::getId() const {
    return id;
}

string Item::getName() const {
    return name;
}

string Item::getNameFromId(char id) {
    if (id == 'k') {
        return "key";
    }
    else if (id == 'c') {
        return "coin";
    }
    else if (id == 'p') {
        return "potion";
    }
    else {
        return "unknown";
    }
}