#ifndef POINT
#define POINT

class Point
{
private:
    int x_;
    int y_;
public:
    Point(int xx, int yy);
    
    // moving method
    void move(int dx, int dy);

    // print data
    void print();
};

#endif