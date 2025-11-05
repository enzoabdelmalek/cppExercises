#include <iostream>
#include <vector>
#include <math.h>
#include <random>
#include <time.h>

using namespace std;
typedef vector<pair<string, int>> pairlist_t; // Replace all for the given alias name. Put "_t" just so you know it is a typedef
typedef string text_t;
namespace first{
    int x = 5;
}
void happyBirthday(string name, int age);

main() {

/*
        // DIFFERENT TYPES OF VALUES //
    //Integer
    int age = 21;
    // Decimal number
    double price = 10.99;
    // Single character
    char initial = 'E';
    char currency = '$';
    // String
    string name = "Enzo";
    // Boolean
    bool student = true;
    cout<< "Hello "<< name<< ", you are "<<age<<endl;


            // CONST //
    //Put const in UPPURCASE to recognize
    const double PI = 3.14;
    double radius = 10;
    double circumference = 2*PI*radius;
    cout<<"The circumference of the circle is "<<circumference<<" cm"<< endl;


        // NAMESPACES //
    int x = 3;
    cout<<"First x defined : "<<first::x<<endl<<"Second x defined : "<< x<<endl;


        // ARITHMETIC OPERATORS //
    int students = 20;
    students++;
    students-=3;
    students*=2;
    students/=2;
    students % 3;


        // TYPE CONVERSION //

    double num = (int)3.14;
    cout<<num<<endl;
    char number = 100;
    cout<<number<<endl;

    int correct = 8;
    int questions = 10;
    double score = correct/(double)questions*100;
    cout<<score<<endl;


        // USER INPUT IN CPP //

    string name;
    int age;
    cout<<"How old are you ?"<<endl;
    cin>>age;
    cout<< "What is your full name ?"<<endl;
    getline(cin >> ws, name); // For a string that can contain a space, use the getline function
    cout<<"Your name is "<<name<<" and you are "<<age<<" years old"<<endl;


        // MATHS OPERATORS //
    double x = 3;
    double y = 4;
    double z;

    z = max(x,y);
    z = min(x,y);
    z = pow(2,3);
    z =sqrt(9);
    z = abs(-5);
    z = round(3.5);
    z = ceil(3.2);
    z = floor(2.99);

    cout<<z;


    // HYPOTHENUSE CALCULATION PROGRAM //
    double a;
    double b;
    cout<<"Value of a : ";
    cin>>a;
    cout<<"Value of b : ";
    cin>>b;
    double c = sqrt(pow(a,2)+ pow(b,2));
    cout<<"Hypothenuse is equal to "<<c<<endl;


        // IF STATEMENT //
    int age;
    cout<<"What is your age ? ";
    cin>>age;
    if(age >=18) {
        cout<<"You are old enough to access."<<endl;
    } else if(age < 0){
        cout<<"You have not been born yet !"<<endl;
    } else {
    cout<<"You are too young to access"<<endl;
    }

        // TEMPERATURE CONVERSION ALGO //

        double temp;
        char unit;

        cout<<"In which unit do you want to convert"<<endl<<"F = Farenheit"<<endl<<"C = Celsius"<<endl<<"Your input : ";
        cin>>unit;
        if(unit == 'F' || unit == 'f') {
            cout<<"Enter the temperature in celsius"<<endl;
            cin>>temp;
            temp = temp*1.8 + 32;
            cout<<"Temperature is equal to "<<temp<<" F"<<endl;
        } else if(unit == 'C' || unit == 'c') {
            cout<<"Enter the temperature in Farenheit"<<endl;
            cin>>temp;
            temp = (temp-32)/1.8;
            cout<<"Temperature is equal to "<<temp<<" C"<<endl;
        } else {
        cout<<"Enter a valid input"<<endl;
        }

        // STRING METHODS //
    string name;

    cout<<"Enter your name : ";
    getline(cin>>ws, name);
    if(name.length()>12) {
        cout<<"Your name can't be over 12 characters";
    } else {
    cout<<"Welcome "<<name<<endl;
    }

    // Other methods
    // name.empty() --> bool
    // name.clear()
    // name.append()
    // name.at(0) --> 1st character
    // name.insert(0, "@") --> Insert the @ at the 1st position
    // name.find(" ") --> index fo the given character
    // name.erase(0, 3) --> delete characters from 0 to 3rd position


        // DO WHILE LOOPS //
    string name;
    do{
    cout<<"Enter you name : ";
    getline(cin>> ws, name);
    }while(name.empty());
    cout<<"Hello "<<name<<endl


        // FOR LOOPS //
    for(int i = 0; i<=3; i++){
        cout<<"Index is "<<i<<endl;
    }
    cout<<"Happy new year !!"<<endl;


        // NESTED LOOPS //
    int rows;
    int columns;
    char symbol;

    cout<<"How many rows : ";
    cin>>rows;
    cout<<"How many columns : ";
    cin>>columns;
    cout<<"Which symbol : ";
    cin>>symbol;

    for(int i = 1; i<= rows; i++){
        for(int j=1; j <= columns; j++){
            (i == j) ? cout<<i : cout<<symbol;
        }
        cout<<'\n';
    }


        // RANDOM NUMBERS AND EVENTS //
    srand(time(NULL));
    int num = (rand()% 5)+1;
    //cout<<num;
    switch(num){
        case 1 : cout<<"You won a bumper sticker !"<<endl;break;
        case 2 : cout<<"You won a t-shirt !"<<endl;break;
        case 3 : cout<<"You won a free lunch !"<<endl;break;
        case 4 : cout<<"You won a gift card !"<<endl;break;
        case 5 : cout<<"You won a concert ticket !"<<endl;break;
    }


    srand(time(NULL));
    int num;
    int guess;
    int tries;
    num = (rand()%10) + 1;
    cout<<"Guess the number (1-10)"<<endl;
    cin>>guess;
    tries++;
    if(guess == num){
        cout<<"Good job !! You guessed "<<num<<" in "<<tries<<" try."<<endl;
    } else {
    do{
        guess > num ? cout<<"Too high, guess again"<<endl : cout<<"Too low, guess again"<<endl;
        tries++;
        cin>>guess;
    }while(num != guess);
    cout<<"Good job !! You guessed "<<num<<" in "<<tries<<" tries."<<endl;
    }

    string name;
    int name;
    cout<<"What is your name : ";
    getline(cin >> ws, name);
    cout<<"How old are you : ";
    happyBirthday(name, age);
    */
}


void happyBirthday(string name, int age){
    cout<<"Happy Birthday !!"<<endl;
    cout<<"Happy Birthday !!"<<endl;
    cout<<"Happy Birthday, "<<name<<" !!"<<endl;
}


void bakePizza() {
    cout<<"Here is your pizza !"<<endl;
}

void bakePizza(string topping) {
    cout<<"Here is your pizza with "<<topping<<"."<<endl;
    }
