#include <iostream>

using namespace std;

int main() {
    int m, n;
    cout << "Write m: ";
    cin >> m;
    cout << "Write n: ";
    cin >> n;
    if(m <= 0 || n <= 0){
        cout << "Value erorr";
        return 500;
    }

    double* A = new double[m];
    double* B = new double[n];
    double* C = new double[m + n];

    cout << "Write A (" << m << " numbers, in ascending order): ";
    for(int i = 0; i < m; i++){
        cin >> A[i];
        if(i > 0 && A[i] <= A[i-1]){
            cout << "Value erorr: A is not sorted";
            return 500;
        }
    }
    cout << "Write B (" << n << " numbers, in ascending order): ";
    for(int j = 0; j < n; j++){
        cin >> B[j];
        if(j > 0 && B[j] <= B[j-1]){
            cout << "Value erorr: B is not sorted";
            return 500;
        }
    }

    // слияние: каждый раз берём меньший из текущих элементов A и B
    int i = 0, j = 0, k = 0;
    while(i < m && j < n){
        if(A[i] <= B[j]){
            C[k] = A[i];
            i++;
        }
        else{
            C[k] = B[j];
            j++;
        }
        k++;
    }
  
    while(i < m){
        C[k] = A[i];
        i++;
        k++;
    }
    while(j < n){
        C[k] = B[j];
        j++;
        k++;
    }

    cout << "C: ";
    for(int t = 0; t < m + n; t++){
        cout << C[t] << " ";
    }
    cout << "\n";

    delete[] A;
    delete[] B;
    delete[] C;
}