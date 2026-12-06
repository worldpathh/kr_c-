#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double dx;
    double e;
    cout << "IF you want y -> -inf: you must write -dx"<< "\n";
    cout << "Write dx: ";
    cin >> dx;
    if(dx == 0){
        cout << "Value erorr";
        return 500;
    }
    cout << "Write e: ";
    cin >> e;
    if(e <= 0){
        cout << "Value erorr";
        return 500;
    }
    cout << "x" << "\t" <<"y"<<"\n";

    double x = 0.0;
    double y = 100000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000.0;
    while(fabs(y)>=e){
        double sum = 1.0;
        double y_n = 1.0;
        int n = 1;
        while(fabs(y_n)>=e){
            y_n *= (-x*x)/n;
            sum+=y_n;
            n++;
        }
        y = sum;
        cout << x << "\t" << y << "\n";
    x+=dx;
    }
    
}