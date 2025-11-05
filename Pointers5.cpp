#include <iostream>

using namespace std;

void minMax(int *arr, const int n, int *mini, int *maxi);

int main(){
    const int MAX = 100;
    int arr[MAX];
    int tailleArr;
    int mini, maxi;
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

    minMax(arr, tailleArr, &mini, &maxi);

return 0;
}

void minMax(int *arr, int n, int *mini, int *maxi){
    *mini = *arr;
    *maxi = *arr;
    int *depart = arr;
    while(depart < arr + n){
        if(*depart < *mini) {
            *mini = *depart;
        } else if(*depart > *maxi){
            *maxi = *depart ;
        }
        ++depart;
    }
    cout<<"Minimum : "<<*mini<<endl;
    cout<<"Maximum : "<<*maxi<<endl;
}
