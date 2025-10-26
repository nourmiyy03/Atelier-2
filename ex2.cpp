#include <iostream>
using namespace std;

int Pair(int x){
    return (x%2 == 0) ? 1:0;
}
int multiplede3(int x){
    return (x%3 == 0) ? 1:0;
}

int main (){
    int n;
    cout << "Choisir un entier :" ;
    cin >> n;

    if(Pair(n)==1){
        cout << "il est pair. \n" ;
    }
    if(multiplede3(n)==1){
        cout <<  "il est multiple de 3. \n" ;
    }
    if(Pair(n)==1 && multiplede3(n)==1){
        cout << "il est divisible par 6. \n" ;
    }
    if(Pair(n)==0 && multiplede3(n)==0){
        cout << "ni pair ni multiple de 3" ;
    }

    return 0;
}