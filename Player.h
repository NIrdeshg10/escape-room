
#ifndef PLAYER_H
#define PLAYER_H

class Room;

class Player {
private:
    int x;
    int y;

public:
    Player(int startX, int startY);

    bool move(char key, const Room& room);

    int getX() const;
    int getY() const;
};

#endif