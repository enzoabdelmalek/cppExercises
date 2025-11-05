#include <iostream>
#include <math.h>
#include <iomanip>

using namespace std;

void showBalance(double balance);
double deposit();
double withdraw(double balance);
main() {

    double balance = 0;
    int choice = 0;

do{
    cout << "1 - Show balance"<<endl;
    cout << "2 - Deposit"<<endl;
    cout << "3 - Withdraw"<<endl;
    cout << "4 - Exit"<<endl;
    cout << "Enter your choice : ";
    cin >> choice;
    switch(choice){
case 1 : showBalance(balance); break;
case 2 : balance+= deposit(); break;
case 3 : balance -= withdraw(balance); break;
case 4 : cout<<"Thank you !"<<endl; break;
default : cout<<"Invalid choice"<<endl;
    }
}while(choice !=4);

}


void showBalance(double balance){
    cout<<"You have "<<balance<<"$"<<endl;
}

double deposit(){
    double amount = 0;
    do{
    cout<<"Enter an amount to deposit : ";
    cin>>amount;
    }while(amount <= 0);
    cout<<amount<<"$ has been deposited"<<endl;
return amount;
}

double withdraw(double balance){
    double amount = 0;
    do{
    cout<<"Enter an amount to withdraw : ";
    cin>>amount;
    }while(amount<0 || amount > balance);
    cout<<amount<<"$ has been withdrawn"<<endl;
return amount;
}
