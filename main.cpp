#include <iostream>
#include "Player.h"
#include "Room.h"
#include "Item.h"

using namespace std;

int main() {
    int rows;
    int columns;
    char key;

    // STEP 1: Ask for map size
    cout << "Enter rows: ";
    cin >> rows;

    cout << "Enter columns: ";
    cin >> columns;

    // Check map size
    if (rows < 5 || columns < 4) {
        cout << "Map must be at least 5 rows and 4 columns.\n";
        return 1;
    }

    Room room(columns, rows);
    Player player(1, 1);

    // Create items
    Item keyItem('k');
    Item coinItem('c');
    Item secondKey('k');

    // Place items inside the room
    room.placeItem(&keyItem, 2, 1);
    room.placeItem(&coinItem, 2, 2);
    room.placeItem(&secondKey, 2, 3);

    bool isRunning = true;

    room.draw(player);
    player.displayInventory();

    while (isRunning) {

        // STEP 2: Ask for movement
        cout << "Enter move (w/a/s/d/q): ";
        cin >> key;

        if (key == 'q') {
            isRunning = false;
        }
        else {
            player.move(key, room);
            room.draw(player);
            player.displayInventory();
        }
    }

    return 0;
}