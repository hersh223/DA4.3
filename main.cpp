#include <iostream>
#include "CarClass.h"
#include "Truck.h"
#include "Motorcycle.h"

class StandardMover {
public:
    void move() {
        std::cout << "Moving standardly across the road..." << std::endl;
    }
};

int main() {

    StandardMover testerMover;


    Car myCar("Toyota", "Camry", 2022, 5, reinterpret_cast<Mover*>(&testerMover));
    std::cout << "Car info: " << myCar << std::endl;
    std::cout << "Testing Car move(): ";
    myCar.move();

    std::cout << "-----------------------------------" << std::endl;

    Truck myTruck("Ford", "F-150", 2020, 2.5, reinterpret_cast<Mover*>(&testerMover));
    std::cout << "Truck info: " << myTruck << std::endl;
    std::cout << "Testing Truck move(): ";
    myTruck.move();

    std::cout << "-----------------------------------" << std::endl;


    Motorcycle myBike("Harley-Davidson", "Street 750", 2019, 749.0, reinterpret_cast<Mover*>(&testerMover));
    std::cout << "Motorcycle info: " << myBike << std::endl;
    std::cout << "Testing Motorcycle move(): ";
    myBike.move();

    std::cout << "-----------------------------------" << std::endl;

    
    Car copiedCar(myCar);
    std::cout << "Copied Car: " << copiedCar << std::endl;

    Truck assignedTruck;
    assignedTruck = myTruck;
    std::cout << "Assigned Truck: " << assignedTruck << std::endl;

    return 0;
}

