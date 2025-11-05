#include <iostream>

using namespace std;


class Employee{ // A class is private by default. Put modifier public to make it public
private :
    string Name;
    string Company;
    int Age;
public:


    void GeneratedObject(){
        cout<<"I am "<<Name<<". I am "<<Age<<" years old. I work for "<<Company<<endl;
    }

    void setName(string name){Name = name;} // SETTERS
    string getName(){return Name;} // GETTERS

    void setAge(int age){Age = age;}
    int getAge(){return Age;}

    void setCompany(string company){Company = company;}
    string getCompany(){return Company;}





    Employee(string name, int age, string company){
    Name = name;
    Age = age;
    Company = company;
    GeneratedObject();
    }
};



int main(){

    string name;
    string company;
    int age;

    Employee employee1("Enzo", 21, "my own company");
    employee1.setName("Abdelmalek");
    name = employee1.getName();
    age = employee1.getAge();
    company = employee1.getCompany();
    cout<<name<<" "<<age<<" "<<company<<endl;
return 0;

}
