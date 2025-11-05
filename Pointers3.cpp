#include <iostream>

using namespace std;

void multiplyByTwo(int *arr, int n);
int main(){
    const int MAX = 100;
    int arr[MAX];
    int tailleArr;


    do{
    cout<<"Combien de valeurs : ";
    cin >> tailleArr;
    }while(tailleArr <= 0 || tailleArr > MAX);

    for(int i = 0; i < tailleArr; i++){
        do{
        cout<<"Valeur numero "<<i<<" : ";
        cin >>*(arr+i);
        }while(*(arr+i) < 0);
    }
    cout<<"Avant transformation"<<endl;
    cout<<"===================="<<endl;
    for(int i = 0; i < tailleArr; i++){
        cout<<*(arr+i)<<" ";
    }

    multiplyByTwo(arr, tailleArr);

    cout<<"\nApres transformation"<<endl;
    cout<<"===================="<<endl;
    for(int i = 0; i < tailleArr; i++){
        cout<<*(arr+i)<<" ";
    }


return 0;
}

void multiplyByTwo(int *arr, int n){
    int *depart = arr;
    int *fin = arr + n;
    while(depart < fin){
        *depart *= 2;
        depart++;
    }
}
