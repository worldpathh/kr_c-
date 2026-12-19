#include <iostream>

using namespace std;

double f(double y){
    return -y*y;
}

void generate(double a, double T, double (*func)(double), int N, double y[]){
    y[0] = a;
    for(int n = 0; n < N; n++){
        y[n+1] = y[n] + T*func(y[n]);
    }
}

int main() {
    double T = 0.1;
    double a = 1.0;
    int N;
    cout << "T = " << T << ", a = " << a << ", f(y) = -y^2" << "\n";
    cout << "Write N: ";
    cin >> N;
    if(N < 0){
        cout << "Value erorr";
        return 500;
    }

    double* y = new double[N + 1];
    generate(a, T, f, N, y);

    cout << "n" << "\t" << "y[n]" << "\n";
    for(int n = 0; n <= N; n++){
        cout << n << "\t" << y[n] << "\n";
    }

    delete[] y;
}