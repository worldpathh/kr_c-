#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

struct Point {
    double x, y;
};

double dist(Point a, Point b){
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
}

int main() {
    ifstream file("points.txt");
    if(!file.is_open()){
        cout << "File erorr: can't open points.txt";
        return 500;
    }

    int N;
    file >> N;
    if(N <= 2){
        cout << "Value erorr: N must be > 2";
        return 500;
    }

    Point* p = new Point[N];
    for(int i = 0; i < N; i++){
        if(!(file >> p[i].x >> p[i].y)){
            cout << "File erorr: not enough points";
            delete[] p;
            return 500;
        }
    }
    file.close();

    int best = 0;
    double best_sum = -1;
    for(int i = 0; i < N; i++){
        double sum = 0;
        for(int j = 0; j < N; j++){
            if(i != j){
                sum += dist(p[i], p[j]);
            }
        }
        if(best_sum < 0 || sum < best_sum){
            best_sum = sum;
            best = i;
        }
    }

    cout << "Point: (" << p[best].x << ", " << p[best].y << ")" << "\n";
    cout << "Sum: " << best_sum << "\n";

    delete[] p;
}