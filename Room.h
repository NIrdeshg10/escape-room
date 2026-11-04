
#ifndef ROOM_H
#define ROOM_H

#include <iostream>

class Player;

class Room {
private:
    int width;
    int height;

    char** map; // 2D array

public:
    Room(int x, int y);  // Allocate the map
    ~Room();             // Deallocate the map

    void draw(const Player& player) const;

    bool isWall(int x, int y) const;

    // Prevent accidental copying of dynamically allocated memory
    Room(const Room&) = delete;
    Room& operator=(const Room&) = delete;
};

#endif