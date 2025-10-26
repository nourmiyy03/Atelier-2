#include <iostream>
using namespace std;

//sans ptr

int main(){
    int T[10];

    cout<< "Remplir tableau : \n" ;

    for (int i = 0; i < 10; i++){
      cout << "T[" << i + 1 << "] : ";
      cin >> T[i];
    }
    int min = T[0];
    int max = T[0];
    for(int i=0; i<10; i++){
        if (T[i]< min){
        min=T[i] ;
        }
        if (T[i] > max) {
            max = T[i];
    }
}
    cout << "Le plus petit = " << min << endl;
    cout << "Le plus grand = " << max << endl;
    return 0;
}