#include <iostream>
#include "Player.h"
#include "Room.h"
#include "Item.h"
#include "Door.h"
#include "KeyLock.h"

using namespace std;

int main() {
    char key;

    // Part 3: Create two rooms
    Room lobby(9, 5);
    Room gallery(7, 5);

    Player player(6, 3);

    // Create items
    Item keyItem('k');
    Item potionItem('p');

    // Place items inside the lobby
    lobby.placeItem(&keyItem, 6, 1);
    lobby.placeItem(&potionItem, 7, 3);

    // Part 3: Connect the two rooms
    Door door(&lobby, 8, 2, &gallery, 0, 2);

    lobby.setDoor(&door);
    gallery.setDoor(&door);

    // Part 3: Create and attach a lock
    KeyLock lock('k');
    door.setLock(&lock);

    // Part 3: Keep track of the current room
    Room* currentRoom = &lobby;

    bool isRunning = true;

    currentRoom->draw(player);
    player.displayInventory();

    while (isRunning) {

        // Ask for movement
        cout << "Enter move (w/a/s/d/q): ";
        cin >> key;

        if (key == 'q') {
            isRunning = false;
        }
        else {

            // Try normal movement
            if (!player.move(key, *currentRoom)) {

                // Try moving through the door
                Room* nextRoom = currentRoom;

                if (currentRoom->getDoor() != nullptr) {
                    nextRoom = currentRoom->getDoor()
                               ->goThrough(player, currentRoom, key);
                }

                if (nextRoom == currentRoom) {
                    cout << "Can't go that way.\n";
                }
                else {
                    currentRoom = nextRoom;
                }
            }

            currentRoom->draw(player);
            player.displayInventory();
        }
    }

    return 0;
}