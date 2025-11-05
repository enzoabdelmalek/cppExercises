#include <iostream>

using namespace std;

int sumWithPointer(const int *arr, int n);


int main(){
    const int MAX = 100;
    int arr[MAX];
    int tailleArr, sum;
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

    for(int i = 0; i < tailleArr; i++){
        cout<<*(arr+i)<<" ";
    }
    sum = sumWithPointer(arr, tailleArr);
    cout<<"\nSomme des elements : "<<sum;



return 0;
}

int sumWithPointer(const int *arr, int n){
    int sum = 0;
    const int* pArr = arr;
    const int* pEnd = arr+n;
    while(pArr < pEnd){
        sum+=*pArr;
        pArr++;
    }
    return sum;
}
