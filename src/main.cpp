/*
    Classes en C++
*/

#include <iostream>

int x = 0;
int y = 0;

void move(int& x, int& y, int dx, int dy) {
    x += dx;
    y += dy;
}

void printPoint(int& x, int& y) {
    std::cout << "x: " << x << ", y: " << y << std::endl;
}


int main() {
    // Point at (1, 4)
    int x{ 1 };
    int y{ 2 };

    printPoint(x, y);
    move(x, y, 2, 1);
    
    printPoint(x, y);
}

