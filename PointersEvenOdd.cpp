#include <iostream>

using namespace std;


void evenOdd(int arr[], int sizeArr);
void display(int arr[], int sizeArr);

int main() {

    int sizeArr;
    cout << "Quelle est la taille du tableau : ";
    cin >> sizeArr;
    int arr[sizeArr];
    for(int i = 0; i < sizeArr; i++){
        cout << "Valeur numero " << i << " : ";
        cin >> arr[i];
    }
    display(arr, sizeArr);
    evenOdd(arr, sizeArr);
    display(arr, sizeArr);


    return 0;
}


void evenOdd(int arr[], int sizeArr) {
    int *left = arr;
    int *right = arr + sizeArr - 1;
    int temp;
    while(left < right){

        while (left < right && (*left % 2 == 0)) left++;

        while (left < right && (*right % 2 != 0)) right--;

        if(*left % 2 != 0) {
            temp = *right;
            *right = *left;
            *left = temp;
            right--;
            left++;
        }
    }
}

void display(int arr[], int sizeArr){
    for(int i = 0; i < sizeArr; i++){
        cout << "Valeur numero " << i << " : " << arr[i] << " ";
    }
    cout << endl;
}