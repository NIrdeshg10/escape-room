
#ifndef ROOM_H
#define ROOM_H

#include <iostream>

class Player;
class Item; // New

class Room {
private:
    int width;
    int height;

    char** map; // 2D array

public:
    Room(int x, int y);
    ~Room();

    void draw(const Player& player) const;

    bool isWall(int x, int y) const;

    // Part 2: Item functions
    void placeItem(Item* item, int x, int y);
    char takeItem(int x, int y);

    // Prevent accidental copying
    Room(const Room&) = delete;
    Room& operator=(const Room&) = delete;
};

#endif