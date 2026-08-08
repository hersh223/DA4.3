#include "Motorcycle.h"

Motorcycle::Motorcycle() : Vehicle(), engineCC(0.0) {}

Motorcycle::Motorcycle(std::string make, std::string model, int year, double engineCC, Mover* mover)
    : Vehicle(make, model, year, mover), engineCC(engineCC) {}

Motorcycle::Motorcycle(const Motorcycle& otherMotorcycle) 
    : Vehicle(otherMotorcycle), engineCC(otherMotorcycle.engineCC) {}

double Motorcycle::getEngineCC() const { return engineCC; }
void Motorcycle::setEngineCC(double engineCC) { this->engineCC = engineCC; }

void Motorcycle::move() {
    // Implement movement logic using getMover()
}

Motorcycle& Motorcycle::operator=(const Motorcycle& otherMotorcycle) {
    if (this != &otherMotorcycle) {
        Vehicle::operator=(otherMotorcycle);
        engineCC = otherMotorcycle.engineCC;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& strm, const Motorcycle& motorcycle) {
    strm << static_cast<const Vehicle&>(motorcycle) << " " << motorcycle.engineCC;
    return strm;
}