#ifndef ROOM_H
#define ROOM_H

#include <iostream>

class Room 
{
private:
    int rows, cols;
    char* map;

public:
    Room(int r, int c) : rows(r), cols(c) 
    {
        map = new char[rows * cols];

        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
            {
                bool edge = i == 0 || j == 0 ||
                            i == rows - 1 || j == cols - 1;
                bool wall = i % 2 == 0 && j % 3 == 0;

                map[i * cols + j] = (edge || wall) ? '#' : ' ';
            }
        }
    }

    ~Room() 
    {
        delete[] map;
    }

    Room(const Room&) = delete;
    Room& operator=(const Room&) = delete;

    bool isOpen(int r, int c) const 
    {
        return r >= 0 && r < rows && c >= 0 && c < cols &&
               map[r * cols + c] != '#';
    }

    void draw(int playerRow, int playerCol) const 
    {
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
            {
                if (i == playerRow && j == playerCol)
                    std::cout << '@';
                else
                    std::cout << map[i * cols + j];
            }
            std::cout << '\n';
        }
    }
};

#endif