#include <iostream>
using namespace std;

void incrementer(int *a){
     *a+=1 ;
}

void permuter(int *a, int *b){
    int tmp= * a;
    *a= *b;
    *b= tmp ;
}

int main(){
    int a;
    int b;
    cout << "Choisir un nombre a :" ;
    cin>> a;
    cout << "\n Choisir un nombre b :" ;
    cin>> b;

    cout << "\nAVANT incrementer : a = " << a << endl; 
    
    incrementer(&a);
    cout << "APRES incrementer : a = " << a << endl;

    cout << "\nAVANT permuter : a = " << a << ", b = " << b << endl;

    permuter(&a, &b);
    cout << "APRES permuter : a = " << a << ", b = " << b << endl;

    return 0;
}