#include <iostream>
using namespace std;

void echanger(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
}

void permutations(char chaine[], int debut) {
    if (chaine[debut] == '\0') {
        cout << chaine << endl;
        return;
    }
        for (int i = debut; chaine[i] != '\0'; i++) {
        echanger(chaine[debut], chaine[i]);
        permutations(chaine, debut + 1);
        echanger(chaine[debut], chaine[i]);
    }
}

int main() {
    char mot[100];
    
    cout << "Entrez une chaine : ";
    cin >> mot;
    
    cout << "\nPermutations de \"" << mot << "\" :" << endl;
    permutations(mot, 0);
    
    return 0;
}