
#include <iostream>
#include <math.h>
#include <iomanip>

using namespace std;

char playerChoice();
char computerChoice();
void chooseWinner(char player, char computer);

main(){
    bool exit = 0;
    char player;
    char computer;
    int choice = 0;
    do {
        cout<<"***** Rock Paper Scissors Game !! *****"<<endl;
        cout<<"***************************************"<<endl;
        cout<<"1 - Make your choice"<<endl;
        cout<<"2 - Play RPS"<<endl;
        cout<<"3 - Exit"<<endl;
        cout<<"What is your choice : ";
        cin >> choice;
        switch(choice){
        case 1 : player = playerChoice(); computer = computerChoice(); break;
        case 2 : chooseWinner(player, computer); break;
        case 3 : exit = 1; break;
        }
    }while(!exit);

}


char playerChoice(){
    char player;
    do{
    cout<<" r - rock"<<endl;
    cout<<" p - papers"<<endl;
    cout<<" s - scissors"<<endl;
    cout<<"What is your choice : ";
    cin >> player;
    }while(player != 'r' && player != 'p' && player != 's');
    return player;
}


char computerChoice(){
    char computer;
    srand(time(NULL));
    int choice = rand() % 3 + 1;
    switch(choice) {
        case 1 : computer = 'r'; break;
        case 2 : computer = 'p'; break;
        case 3 : computer = 's'; break;
    }
    return choice;
}




void chooseWinner(char player, char computeur){
    if(player == 'r' && computeur == 'r' || player == 'p' && computeur == 'p' || player == 's' && computeur == 's') {
        cout<<"Draw"<<endl;
    } else if(player == 'r' && computeur == 's' || player == 's' && computeur == 'p' || player == 'p' && computeur == 'r') {
        cout<<"You won"<<endl;
    } else {
        cout<<"You lost"<<endl;
    }
}

