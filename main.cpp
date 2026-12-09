#include <iostream>
#include "Player.h"

int main() 
{
    int rows, cols;

    std::cout << "Enter rows and columns (5 to 100): ";
    if (!(std::cin >> rows >> cols) || rows < 5 || cols < 5 || rows > 100 || cols > 100) 
        {
        std::cout << "Invalid size.\n";
        return 1;
        }

    Player player;
    Room room(rows, cols, player);

    Item key('k'), coin('c'), gem('g');

    // The room will copt the item in the map.
    room.placeItem(&key, 1, 2);
    room.placeItem(&coin, 1, 3);
    room.placeItem(&gem, 2, 2);

    std::cout << "w/a/s/d to move, q to quit. Press Enter.\n";
    room.draw();
    player.showInventory();

    char command;
    while (std::cin >> command && command != 'q') 
    {
        player.move(command, room);
        room.draw();
        player.showInventory();
    }

    return 0;
}