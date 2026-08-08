#include "Vehicle.h"

Vehicle::Vehicle() : make("unknown"), model("unknown"), year(0), mover(nullptr) {}

Vehicle::Vehicle(std::string make, std::string model, int year) 
    : make(make), model(model), year(year), mover(nullptr) {}

Vehicle::Vehicle(std::string make, std::string model, int year, Mover* mover) 
    : make(make), model(model), year(year), mover(mover) {}

Vehicle::Vehicle(Mover* mover) 
    : make("unknown"), model("unknown"), year(0), mover(mover) {}

Vehicle::Vehicle(const Vehicle& otherVehicle) {
    make = otherVehicle.make;
    model = otherVehicle.model;
    year = otherVehicle.year;
    mover = otherVehicle.mover;
}

Vehicle::~Vehicle() {}

std::string Vehicle::getMake() const { return make; }
std::string Vehicle::getModel() const { return model; }
int Vehicle::getYear() const { return year; }
Mover* Vehicle::getMover() const { return mover; }

void Vehicle::setMake(std::string make) { this->make = make; }
void Vehicle::setModel(std::string model) { this->model = model; }
void Vehicle::setYear(int year) { this->year = year; }
void Vehicle::setMover(Mover* mover) { this->mover = mover; }

Vehicle& Vehicle::operator=(const Vehicle& otherVehicle) {
    if (this != &otherVehicle) {
        make = otherVehicle.make;
        model = otherVehicle.model;
        year = otherVehicle.year;
        mover = otherVehicle.mover;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& strm, const Vehicle& vehicle) {
    strm << "A " << vehicle.year << " " << vehicle.make << " " << vehicle.model;
    return strm;
}