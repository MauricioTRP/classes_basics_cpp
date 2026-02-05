#include "../include/Point.h"
#include <iostream>

Point::Point(int xx, int yy) : x_{ xx }, y_{ yy } {
    std::cout << "Initializing Point";
}; 

void Point::move(int dx, int dy) {
    x_ += dx;
    y_ += dy;
}

void Point::print() {
    std::cout << "x: " << x_ << ", y: " << y_ << std::endl;
}
