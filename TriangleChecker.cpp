#include <iostream>
#include <iomanip>
#include <math.h>


using namespace std;

bool possibleChecker(double values[]);
void display(double values[], char sides[]);
string triangleType(double values[]);
double aireTriangle(double values[]);


    // MAIN FUNCTION //

int main(){
    string triangle;
    double values[3];
    char sides[3] = {'a','b','c'};
    double aire;

    // Values input //
    for(int i = 0; i < 3; i++){
            do{
        cout<<"Entrez la valeur "<<i<<" : ";
        cin >> values[i];
            }while(values[i] <= 0 );
    }

    // Info display
    display(values, sides);
    if (possibleChecker(values)){
        triangle = triangleType(values);
        aire = aireTriangle(values);
        cout<<"\nLe triangle est "<<triangle<<", d'aire = "<<aire<<endl;
    }




return 0;
}


    // FUNCTIONS DEFINITION //

bool possibleChecker(double values[]){
    if(values[0] < values[1] + values[2] && values[1] < values[0] + values[2] && values[2] < values[1] + values[0]) {
        cout<<"Le triangle est realisable"<<endl;
        return true
        ;
    } else {
        cout << "Le triangle n'est pas realisable"<<endl;
        return false;

    }
}

void display(double values[], char sides[]){
    for(int i = 0; i < 3; i++){
            cout << sides[i]<<" = " << values[i]<<endl;
    }
    cout <<"\n";
}

string triangleType(double values[]){
    string triangle;
    if(values[0] == values[1] && values[0] == values[2]){
        triangle = "equilateral";
    } else if(values[0] == values[1] || values[0] == values[2] || values[2] == values[1]){
        triangle = "isocele";
    } else {
        triangle = "quelconque";
    }
    return triangle;
}


double aireTriangle(double values[]) {
    double s = (values[0]+values[1]+values[2])/double(2);
    double aire = sqrt(s*(s-values[0])*(s-values[1])*(s-values[2]));
    return aire;
}
