#include <iostream>

using namespace std;


class Vehicle {
private:
    int _wheels;
    int _doors;
    string _brand;
    bool _operationnal;
public:
    virtual void Drive() = 0;
    Vehicle(int wheels, int doors , string brand, bool operationnal){
    _wheels = wheels;
    _doors = doors;
    _brand = brand;
    _operationnal = operationnal;
    }

    // SETTERS AND GETTERS
    void setWheels(int wheels){_wheels = wheels;}
    int getWheels(){return _wheels;}

    void setDoors(int doors){_doors = doors;}
    int getDoors(){return _doors;}

    void setBrand(string brand){_brand = brand;}
    string getBrand(){return _brand;}

    void setOperationnal(bool operationnal){_operationnal = operationnal;}
    bool getOperationnal(){return _operationnal;}
};

class Car:public Vehicle{
public:
    Car(int wheels, int doors , string brand, bool operationnal):Vehicle(wheels, doors , brand, operationnal){}
        void Drive() override {
            if(getWheels() == 4 && getOperationnal() == true){
                cout<<"This car can be driven"<<endl;
            } else {cout<<"This car cannot be driven"<<endl;
                }
        }
};

class Motorbike:public Vehicle{
public :
    Motorbike(int wheels, int doors , string brand, bool operationnal):Vehicle(wheels, doors , brand, operationnal){}
    void Drive() override {
            if((getWheels() == 2 || getWheels() == 3) && getOperationnal() == true){
                cout<<"This motorbike can be driven"<<endl;
            } else {cout<<"This motorbike cannot be driven"<<endl;
                }
        }
};



int main(){
    Car car(4, 3, "Nissan", true);
    Car car2(5, 3, "Nissan", true);
    Motorbike moto(2, 0, "Yamaha", true);
    car.Drive();
    car2.Drive();
    moto.Drive();

return 0;
}
