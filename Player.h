#ifndef PLAYER_H
#define PLAYER_H

#include "Room.h"

class Player 
{
private:
    int row = 1, col = 1;

public:
    int getRow() const { return row; }
    int getCol() const { return col; }

    void move(char key, const Room& room) 
    {
        int r = row, c = col;

        switch (key) 
        {
            case 'w': r--; break;
            case 's': r++; break;
            case 'a': c--; break;
            case 'd': c++; break;
            default: return;
        }

        if (room.isOpen(r, c)) 
            {
                row = r;
                col = c;
            }
    }
};

#endif