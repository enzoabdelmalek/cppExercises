#include <iostream>

using namespace std;

void rotateRight(int *arr, int n, int k);

int main(){
    const int MAX = 100;
    int arr[MAX];
    int tailleArr;
    int k;
    do{
        cout<<"Taille du tableau : ";
        cin >> tailleArr;
    }while(tailleArr <= 0 || tailleArr > MAX);
    int * depart = arr;
    while(depart < arr+tailleArr){
        cout<<" Entrez la valeur numero "<<depart-arr<<" : ";
        cin>>*depart;
        ++depart;
    }

    do{
        cout<<"Valeur de k : ";
        cin >> k;
    }while(k <0);


return 0;
}


void rotateRight(int *arr, int n, int k){
    k = k % n;
    int temp;
    int i = 0;
    while(i < k){
        int *depart = arr;
        while(depart < arr + n){
            temp = *((depart+1)%n);
            *(arr+1) = *depart;
            ++depart;
        }
        i++;
    }
}
