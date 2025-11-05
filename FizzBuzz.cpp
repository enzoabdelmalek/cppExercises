#include <iostream>

using namespace std;

int main(){
    int start;
    int end;
    int m1;
    int m2;
    cout << "Borne de depart : ";
    cin >> start;
    do{
    cout<<"Borne de fin : ";
    cin >> end;
    }while(end < start);
    cout<<"Premier facteur : ";
    cin >> m1;
    cout<<"Second facteur : ";
    cin >> m2;

    for(int i = start; i <= end; i++){
        if(i % m1 == 0 && i % m2 == 0){
            cout<<"FizzBuzz"<<endl;
        } else if(i % m1 == 0 && i % m2 != 0) {
            cout<<"Fizz"<<endl;
        } else if(i % m1 != 0 && i % m2 == 0) {
            cout<<"Buzz"<<endl;
        } else {
            cout<<i<<endl;
        }
    }
return 0;
}
