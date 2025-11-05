#include <iostream>

using namespace std;

void swapValues(int *x, int *y);
int main(){
    int a, b;
    cout<<"Valeur de a : ";
    cin >> a;
    cout<<"Valeur de b : ";
    cin >> b;
    cout<<"Avant l'echange :\n";
    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;
    swapValues(&a, &b);
    cout<<"Apres l'echange :\n";
    cout<<"a = "<<a<<endl;
    cout<<"b = "<<b<<endl;



return 0;
}

void swapValues(int *x, int *y){
    int pX = *x;
    *x = *y;
    *y = pX;
}
