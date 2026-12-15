#include "Door.h"
#include "Room.h"
#include "Player.h"

Door::Door(Room* first, int firstX, int firstY,
           Room* second, int secondX, int secondY) {

    this->first = first;
    this->firstX = firstX;
    this->firstY = firstY;

    this->second = second;
    this->secondX = secondX;
    this->secondY = secondY;
}

int Door::getX(const Room* room) const {
    if (room == first) {
        return firstX;
    } else if (room == second) {
        return secondX;
    }

    return -1;
}

int Door::getY(const Room* room) const {
    if (room == first) {
        return firstY;
    } else if (room == second) {
        return secondY;
    }

    return -1;
}

// Part 3: Move between rooms
Room* Door::goThrough(Player& player,
                      Room* currentRoom,
                      char direction) {

    if (currentRoom != first && currentRoom != second) {
        return currentRoom;
    }

    int dx = 0;
    int dy = 0;

    if (direction == 'w') {
        dy = -1;
    } else if (direction == 's') {
        dy = 1;
    } else if (direction == 'a') {
        dx = -1;
    } else if (direction == 'd') {
        dx = 1;
    } else {
        return currentRoom;
    }

    int newX = player.getX() + dx;
    int newY = player.getY() + dy;

    // Check if the player is moving toward the door
    if (newX != getX(currentRoom) ||
        newY != getY(currentRoom)) {
        return currentRoom;
    }

    // Check if the door is locked
    if (lock != nullptr && !lock->isUnlocked()) {

        if (player.hasItem(lock->getKeyId())) {
            lock->tryKey(lock->getKeyId());
        }

        if (!lock->isUnlocked()) {
            return currentRoom;
        }
    }

    // Find the other room
    Room* nextRoom;

    if (currentRoom == first) {
        nextRoom = second;
    } else {
        nextRoom = first;
    }

    // Place the player inside the next room
    player.placeAt(getX(nextRoom) + dx,
                   getY(nextRoom) + dy);

    return nextRoom;
}

// Part 3: Attach a lock
void Door::setLock(KeyLock* lock) {
    this->lock = lock;
}

// Part 3: Return the lock
KeyLock* Door::getLock() const {
    return lock;
}