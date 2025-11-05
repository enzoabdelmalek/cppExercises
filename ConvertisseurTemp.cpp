#include <iostream>

using namespace std;

double celsiusToF();
double FToCelsius();
double CelsiusToK();
double KToCelsius();

int main(){
    double temp;
    int choice;

    do{
    cout << "====    Convertisseur de temperatures   ====" << endl;
    cout << "============================================" << endl;
    cout << "1 - Celsius vers Fahrenheit" << endl;
    cout << "2 - Fahrenheit vers Celsius" << endl;
    cout << "3 - Celsius vers Kelvin" << endl;
    cout << "4 - Kelvin vers Celsius" << endl;
    cout << "5 - Quitter" << endl;
    cout << "Quel est votre choix : ";
    cin >> choice;

    switch(choice){
        case 1 : temp = celsiusToF(); cout<<"Nouvelle temperature est "<<temp<<endl; break;
        case 2 : temp = FToCelsius(); cout<<"Nouvelle temperature est "<<temp<<endl; break;
        case 3 : temp = CelsiusToK(); cout<<"Nouvelle temperature est "<<temp<<endl; break;
        case 4 : temp = KToCelsius(); cout<<"Nouvelle temperature est "<<temp<<endl; break;
        case 5 : cout<<"=== A bientot !! ==="<<endl; break;
        default : cout << "Choix invalide, veuillez recommencer" << endl;
        }
    }while(choice != 5);


    return 0;
}


double celsiusToF(){
    double temp;
    cout << "Entrez la temperature en C : ";
    cin >> temp;
    temp = temp * 9/(double)5 + 32;
    return temp;

}
double FToCelsius(){
    double temp;
    cout << "Entrez la temperature en F : ";
    cin >> temp;
    temp = (temp - 32) * 5/(double)9;
    return temp;
}
double CelsiusToK(){
    double temp;
    cout << "Entrez la temperature en C : ";
    cin >> temp;
    temp = temp + 273.15;
    return temp;
}
double KToCelsius(){
    double temp;
    cout << "Entrez la temperature en K : ";
    cin >> temp;
    temp = temp - 273.15;
    return temp;
}
