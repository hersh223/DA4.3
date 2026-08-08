#include "CarClass.h"

Car::Car() : Vehicle(), passengerCapacity(0) {}

Car::Car(std::string make, std::string model, int year, int passengerCapacity, Mover* mover) 
    : Vehicle(make, model, year, mover), passengerCapacity(passengerCapacity) {}

Car::Car(const Car& otherCar) : Vehicle(otherCar), passengerCapacity(otherCar.passengerCapacity) {}

int Car::getPassengerCapacity() const { return passengerCapacity; }
void Car::setPassengerCapacity(int passengerCapacity) { this->passengerCapacity = passengerCapacity; }

void Car::move() {
    // Implement movement logic using getMover()
}

Car& Car::operator=(const Car& otherCar) {
    if (this != &otherCar) {
        Vehicle::operator=(otherCar);
        passengerCapacity = otherCar.passengerCapacity;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& strm, const Car& car) {
    strm << static_cast<const Vehicle&>(car) << " " << car.passengerCapacity;
    return strm;
}