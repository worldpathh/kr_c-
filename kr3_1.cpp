#include <iostream>
#include <cmath>

using namespace std;

struct Plane {
    double A, B, C, D;
};

struct Point {
    double x, y, z;
};

double distance(Point p, Plane pl){
    return fabs(pl.A*p.x + pl.B*p.y + pl.C*p.z + pl.D) / sqrt(pl.A*pl.A + pl.B*pl.B + pl.C*pl.C);
}

int main() {
    Plane pl;
    Point p;

    cout << "Write plane A B C D (Ax + By + Cz + D = 0): ";
    cin >> pl.A >> pl.B >> pl.C >> pl.D;
    if(pl.A == 0 && pl.B == 0 && pl.C == 0){
        cout << "Value erorr: A, B, C can't all be 0";
        return 500;
    }

    cout << "Write point x y z: ";
    cin >> p.x >> p.y >> p.z;

    cout << "Distance: " << distance(p, pl) << "\n";
}