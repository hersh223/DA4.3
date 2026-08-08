#include "Truck.h"

Truck::Truck() : Vehicle(), cargoCapacity(0.0) {}

Truck::Truck(std::string make, std::string model, int year, double cargoCapacity, Mover* mover)
    : Vehicle(make, model, year, mover), cargoCapacity(cargoCapacity) {}

Truck::Truck(const Truck& otherTruck) : Vehicle(otherTruck), cargoCapacity(otherTruck.cargoCapacity) {}

double Truck::getCargoCapacity() const { return cargoCapacity; }
void Truck::setCargoCapacity(double cargoCapacity) { this->cargoCapacity = cargoCapacity; }

void Truck::move() {
    // Implement movement logic using getMover()
}

Truck& Truck::operator=(const Truck& otherTruck) {
    if (this != &otherTruck) {
        Vehicle::operator=(otherTruck);
        cargoCapacity = otherTruck.cargoCapacity;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& strm, const Truck& truck) {
    strm << static_cast<const Vehicle&>(truck) << " " << truck.cargoCapacity;
    return strm;
}