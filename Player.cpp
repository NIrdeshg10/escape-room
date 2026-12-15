#include "Player.h"
#include "Room.h"
#include "Item.h"

using namespace std;

Player::Player(int startX, int startY) {
    x = startX;
    y = startY;
}

int Player::getX() const {
    return x;
}

int Player::getY() const {
    return y;
}

bool Player::move(char key, Room& room) {
    int newX = x;
    int newY = y;

    if (key == 'w') {
        newY--;
    }
    else if (key == 's') {
        newY++;
    }
    else if (key == 'a') {
        newX--;
    }
    else if (key == 'd') {
        newX++;
    }
    else {
        return false;
    }

    if (!room.isWall(newX, newY)) {
        x = newX;
        y = newY;

        // Pick up an item
        char id = room.takeItem(x, y);

        if (id != 0) {
            inventory.addItem(new Item(id));
        }

        return true;
    }

    return false;
}

void Player::displayInventory() const {
    inventory.display();
}

// Part 3: Reposition the player
void Player::placeAt(int x, int y) {
    this->x = x;
    this->y = y;
}

// Part 3: Check if the player has an item
bool Player::hasItem(char id) const {
    return inventory.hasItem(id);
}