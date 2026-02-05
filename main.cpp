/*
    Classes en C++
*/

#include <iostream>
#include "Point.h"

int main() {
    Point origin { 0, 0 } ; // nombre variable

    origin.printPoint();
    
    origin.move(3, 6);
    origin.printPoint();
}