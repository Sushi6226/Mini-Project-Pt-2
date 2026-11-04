#include <iostream>
#include "Room.h"
#include "Player.h"

int main() 
{
    int rows, cols;

    std::cout << "Enter rows and columns (5 to 100): ";
    if (!(std::cin >> rows >> cols) ||
        rows < 5 || cols < 5 || rows > 100 || cols > 100) 
    {
        std::cout << "Invalid size.\n";
        return 1;
    }

    Room room(rows, cols);
    Player player;
    char key;

    std::cout << "w/a/s/d to move, q to quit. Press Enter.\n";
    room.draw(player.getRow(), player.getCol());

    while (std::cin >> key && key != 'q') 
        {
            player.move(key, room);
            room.draw(player.getRow(), player.getCol());
        }

    return 0;
}
