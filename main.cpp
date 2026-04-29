#include <iostream>
#include <vector>
#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

int main() {
    int N;
    if (!(cin >> N)) return 0; 

    vector<Triangle> listSegitiga;

    for(int i = 0; i < N; i++) {
        float x1, y1, z1, x2, y2, z2, x3, y3, z3;
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2 >> x3 >> y3 >> z3;
        Triangle t(Point2D(x1, y1, z1), Point2D(x2, y2, z2), Point2D(x3, y3, z3));
        listSegitiga.push_back(t);
    }

    for(size_t i = 0; i < listSegitiga.size(); i++) {
        listSegitiga[i].TriangleType();
    }

    return 0;
}