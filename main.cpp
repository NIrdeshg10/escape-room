#include <iostream>
#include "Player.h"
#include "Room.h"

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
    if (rows < 3 || columns < 3) {
        cout << "Map must be at least 3x3.\n";
        return 1;
    }

    Room room(columns, rows);
    Player player(1, 1);

    bool isRunning = true;

    room.draw(player);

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
        }
    }

    return 0;
}