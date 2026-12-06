#include <iostream>
#include <cmath>
#include <complex>

using namespace std;


int main() {
    double A,B,C, D, x1, x2;
    
    cout << "Write A: ";
    cin >> A;
    cout << "Write B: ";
    cin >> B;
    cout << "Write C: ";
    cin >> C;

    D = B*B - 4*A*C;
    
    if(D>=0){
        x1 = (-B + sqrt(D))/(2*A);
        x2 = (-B - sqrt(D))/(2*A);
        cout <<x1<<" "<<x2;
    }

    else{
        complex<double> sqrt_d = sqrt(complex<double>(D,0.0));
        complex<double> Ai = complex<double>(A,0.0);
        complex<double> Bi = complex<double>(B,0.0);
        complex<double> Ci = complex<double>(C,0.0);
        
        complex<double> x1i = (-Bi + sqrt_d)/(complex<double>(2.0,0.0)*Ai);
        complex<double> x2i = (-Bi - sqrt_d)/(complex<double>(2.0,0.0)*Ai);
        cout <<x1i<<" "<<x2i;


    }


    return 0;
}
