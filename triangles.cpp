#include "include/triangles.hpp"
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

void Triangle::TriangleType() {
    float a = _t1.DistanceTo(_t2);
    float b = _t2.DistanceTo(_t3);
    float c = _t3.DistanceTo(_t1);

    auto isClose = [](float v1, float v2) { return abs(v1 - v2) < 0.001; };

    if (isClose(a, b) && isClose(b, c)) {
        cout << "sama sisi" << endl;
    } else if (isClose(a, b) || isClose(b, c) || isClose(a, c)) {
        cout << "sama kaki" << endl;
    } else if (isClose(a*a + b*b, c*c) || isClose(b*b + c*c, a*a) || isClose(a*a + c*c, b*b)) {
        cout << "siku-siku" << endl;
    } else {
        cout << "sembarang" << endl;
    }
}

void Triangle::SetT1(Point2D t1) { _t1 = t1; }
void Triangle::SetT2(Point2D t2) { _t2 = t2; }
void Triangle::SetT3(Point2D t3) { _t3 = t3; }