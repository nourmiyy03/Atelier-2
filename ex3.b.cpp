#include <iostream>
using namespace std;

int main() {
    int T[10];
    int* p = T;  

 cout<< "Remplir tableau : \n" ;

    for (int i = 0; i < 10; i++) {
        cout << "T[" << i + 1 << "] : ";
        cin >> *(p + i);
    }

    // Initialisation
    int min = *p;
    int max = *p;

    // Recherche avec pointeurs
    for (int i = 1; i < 10; i++) {
        if (*(p + i) < min) {
            min = *(p + i);
        }
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }

    cout << "Le plus petit = " << min << endl;
    cout << "Le plus grand = " << max << endl;

    return 0;
}
