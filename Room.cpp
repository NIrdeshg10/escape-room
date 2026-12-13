
#include <iostream>
#include "Room.h"
#include "Player.h"
#include "Item.h"

using namespace std;

Room::Room(int x, int y) {
    width = x;
    height = y;

    map = new char*[height];

    for (int row = 0; row < height; row++) {
        map[row] = new char[width];

        for (int col = 0; col < width; col++) {
            if (row == 0 ||
                row == height - 1 ||
                col == 0 ||
                col == width - 1) {

                map[row][col] = '#';

            } else if (row == 2 && col == 3) {
                map[row][col] = '#';

            } else {
                map[row][col] = ' ';
            }
        }
    }
}

Room::~Room() {
    for (int i = 0; i < height; i++) {
        delete[] map[i];
    }

    delete[] map;
}

void Room::draw(const Player& player) const {
    for (int row = 0; row < height; row++) {
        for (int col = 0; col < width; col++) {
            if (col == player.getX() && row == player.getY()) {
                cout << '@';
            } else {
                cout << map[row][col];
            }
        }

        cout << '\n';
    }
}

bool Room::isWall(int x, int y) const {
    if (x < 0 || x >= width || y < 0 || y >= height) {
        return true;
    }

    return map[y][x] == '#';
}

void Room::placeItem(Item* item, int x, int y) {
    if (!isWall(x, y) && map[y][x] == ' ') {
        map[y][x] = item->getId();
    }
}

char Room::takeItem(int x, int y) {
    if (isWall(x, y)) {
        return 0;
    }

    if (map[y][x] == ' ') {
        return 0;
    }

    char id = map[y][x];
    map[y][x] = ' ';

    return id;
}