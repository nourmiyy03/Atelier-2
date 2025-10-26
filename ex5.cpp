#include<iostream>
using namespace std;

int main(){
    int a = 10;             
    int& ref_a = a;        
    int* p_a = &a;          

   
    cout << "Valeur de a : " << a << endl;
    cout << "Adresse de a : " << &a << endl << endl ;

    cout << "Valeur de reference de a : " << ref_a << endl;
    cout << "Adresse de reference de a : " << &ref_a << endl << endl;

    cout << "Valeur du pointeur  : " << p_a << endl;
    cout << "Adresse de pointeur : " << &p_a << endl;
    cout << "Valeur pointee par p_a : " << *p_a << endl;

    

    return 0;
}