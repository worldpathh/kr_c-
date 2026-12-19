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

    int** a = new int*[m];
    for(int i = 0; i < m; i++){
        a[i] = new int[n];
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            a[i][j] = (i + j) % 2;
        }
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }

    for(int i = 0; i < m; i++){
        delete[] a[i];
    }
    delete[] a;
}