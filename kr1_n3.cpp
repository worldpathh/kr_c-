#include <iostream>

using namespace std;

int main() {
    int a;
    int i;
    cout << "write a: ";
    cin >> a;
    cout << "write i: ";
    cin >> i;
    if(i >= 33 or i < 0){
        cout << "0<i<=32";
        return 0;
    }

    a ^= (1u << (i-1));
    
    cout << a;
    return 0;

}