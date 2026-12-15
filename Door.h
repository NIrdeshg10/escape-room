#ifndef DOOR_H
#define DOOR_H

#include "KeyLock.h"

class Room;
class Player;

class Door {
private:
    Room* first;
    int firstX;
    int firstY;

    Room* second;
    int secondX;
    int secondY;

    KeyLock* lock = nullptr;

public:
    Door(Room* first, int firstX, int firstY,
         Room* second, int secondX, int secondY);

    int getX(const Room* room) const;
    int getY(const Room* room) const;

    // Part 3: Move between rooms
    Room* goThrough(Player& player, Room* currentRoom, char direction);

    // Part 3: Lock functions
    void setLock(KeyLock* lock);
    KeyLock* getLock() const;
};

#endif