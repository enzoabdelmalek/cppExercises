#include <iostream>

using namespace std;

void reverseArray(int *arr, int n);
int main(){
    const int MAX = 100;
    int arr[MAX];
    int tailleArr;

    do{
    cout<<"Combien de valeurs : ";
    cin >> tailleArr;
    }while(tailleArr <= 0 || tailleArr > MAX);

    int * depart = arr;
    int * fin = arr + tailleArr;
    while(depart < fin){
        cout << "Valeur numero "<<depart - arr<<" : ";
        cin >> *depart;
        cout<<"\n";
        depart++;
    }
    cout<<"======= Avant l'echange =======\n";
    for(int i = 0; i < tailleArr; i++){
        cout<<*(arr+i)<<" ";
    }

    reverseArray(arr, tailleArr);
    cout<<"\n======= Apres l'echange =======\n";
    for(int i = 0; i < tailleArr; i++){
        cout<<*(arr+i)<<" ";
    }



return 0;
}

void reverseArray(int *arr, int n){
    int *left = arr;
    int *right = arr+n-1;
    while(left < right){
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
