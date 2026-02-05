#include <iostream>

class Point {
private:
    int x_; // propiedad privada (miembro privado)
    int y_;

public:
    Point(int xx, int yy) { // default constructor
        x_ = xx;
        y_ = yy;

        std::cout<< "inicializando el punto en\n"
                << "x: " << x_ << "\t y: " << y_ << std::endl;
    }

    void printPoint() {
        std::cout << "x: " << x_ << ", y: " << y_ << std::endl;
    }

    void move(int dx, int dy) {
        x_ += dx;
        y_ += dy;
    }
};


int main() {
    Point origin { 0, 0 } ; // nombre variable
    // origin.x = 0; // asignando valor a sus "miembros"
    // origin.y = 0;

    origin.printPoint();
    
    origin.move(3, 6);
    origin.printPoint();
    
    // origin.x_ = -100; // al ser privado no puede modificarse acá
    // origin.y_ = 100; 
    // origin.printPoint();
}
