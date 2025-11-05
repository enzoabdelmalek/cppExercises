#include <iostream>

using namespace std;

void swapValues(int *a, int *b);
int main(){
    
    int a, b;
    cout << "Valeur de a : ";
    cin >> a;
    cout << "Valeur de b : ";
    cin >> b;
    cout << "Avant echange : a = "<< a <<" b = "<< b << endl;
    cout << a << endl;
    cout << b << endl;
    swapValues(&a, &b);
    cout <<"Apres echange : a = "<< a <<" b = "<< b << endl;

    return 0;
}

void swapValues(int *a, int *b){
    int c = *a;
    *a = *b;
    *b = c;
}