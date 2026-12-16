#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int main(int argc, char* argv[]) {
    if(argc != 3){
        cout << "Usage: " << argv[0] << " dx e" << "\n";
        return 500;
    }
    double dx = fabs(atof(argv[1]));
    double e = atof(argv[2]);
    if(dx == 0){
        cout << "Value erorr";
        return 500;
    }
    if(e <= 0){
        cout << "Value erorr";
        return 500;
    }
    cout << "x" << "\t" <<"y"<<"\n";

    double x = 0.0;
    while(true){
        double x_left = x - dx;
        double sum = 1.0;
        double y_n = 1.0;
        int n = 1;
        while(fabs(y_n)>=e){
            y_n *= (-x_left*x_left)/n;
            sum+=y_n;
            n++;
        }
        if(fabs(sum) < e){
            break;
        }
        x = x_left;
    }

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
        if(fabs(y) < e){
            break;
        }
        cout << x << "\t" << y << "\n";
    x+=dx;
    }
    
}