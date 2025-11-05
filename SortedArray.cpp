#include <iostream>
#include <math.h>

using namespace std;

void sortArr(int nums[], int size);
void displayArr(int nums[], int size);
main(){
    int nums[] = {10, 4, 7, 3, 1, 8, 9};
    int size = sizeof(nums)/sizeof(int);
    displayArr(nums, size);
    cout<<"\n"<<size<<" elements"<<endl;
    sortArr(nums, size);
    displayArr(nums, size);
}

void sortArr(int nums[], int size){
    int storage;
    for(int i = 0; i < size - 1; i++) {
        for(int j = i+1; j < size; j++){
            if(nums[i] > nums[j]){
                storage = nums[i];
                nums[i] = nums[j];
                nums[j] = storage;
            } else {
            continue;
            }
        }
    }
}


void displayArr(int nums[], int size){
    for(int i = 0; i < size; i++){
        cout<<nums[i]<<" ";
    }
}
