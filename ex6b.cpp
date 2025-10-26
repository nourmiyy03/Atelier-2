#include <iostream>
using namespace std;

void incrementer(int& ref) {
    ref = ref + 1;  
}

void permuter(int& a, int& b) {
    int temp = a;   
    a = b;          
    b = temp;       
}

int main() {
    int x = 5, y = 10;
    
    cout << "Avant: x=" << x << ", y=" << y << endl;
    
    incrementer(x);
    permuter(x, y);
    
    cout << "Après: x=" << x << ", y=" << y << endl;
    
    return 0;
}