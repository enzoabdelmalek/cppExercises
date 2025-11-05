#include <iostream>

using namespace std;

void display(int arr[], int sizeArr);
int setSize();
void swapSegment(int arr[], int sizeArr);


int main(){

    const int sizeArr = setSize();
    int arr[sizeArr];
    for(int i = 0; i < sizeArr; i++){
        cout << "Valeur numero " << i << " : ";
        cin >> arr[i];
    }
    display(arr, sizeArr);
    swapSegment(arr, sizeArr);
    display(arr, sizeArr);

    return 0;
}

void display(int arr[], int sizeArr){
    for(int i = 0; i < sizeArr; i++){
        cout << "Valeur numero " << i << " : " << arr[i] << " ";
    }
    cout << endl;
}

int setSize(){
    int sizeArr;
    cout << "Quelle est la taille du tableau : ";
    cin >> sizeArr;
    return sizeArr;
}

void swapSegment(int arr[], int sizeArr) {
    int a, b;
    do{
    cout << "Valeur de a : ";
    cin >> a;
    }while(a < 0 || a >= sizeArr);
    do{
    cout << "Valeur de b : ";
    cin >> b;
    }while(b < a || b >= sizeArr);
    int temp;
    int *left = arr + a;
    int *right = arr + b;

    while(left < right){
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}