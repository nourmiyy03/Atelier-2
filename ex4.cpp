#include <iostream>
using namespace std ;

int main(){
    int n;
    cout<< "Saisir la taille du tableau : ";
    cin>> n;

    int* tab = new int[n];
    cout << "Saisir " << n << " entiers :\n" ;
     for (int i = 0; i < n; i++) {
        cout <<"T["<<i<<"] : " ;
        cin >> tab[i];
    }

    int *tab_carres = new int[n];

    for(int i=0; i<n; i++){
        tab_carres[i]= tab[i]*tab[i];
    }
 delete[] tab;
 tab = nullptr;
      cout<< "\nLes carres des nombres sont : \n" ;
    for(int i=0; i<n;i++){
        cout << "T["<<i<<"] : " << tab_carres[i]<<"\n";
    }

    delete[] tab_carres;
    tab_carres= nullptr ;
    
    return 0 ;
}
