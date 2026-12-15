#ifndef PLAYER_H
#define PLAYER_H

#include "Inventory.h"

class Room;

class Player {
private:
    int x;
    int y;
    Inventory inventory;

public:
    Player(int startX, int startY);

    bool move(char key, Room& room);

    int getX() const;
    int getY() const;

    void displayInventory() const;

   
    void placeAt(int x, int y);

    bool hasItem(char id) const;
};

#endif