#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle {
private:
    double cargoCapacity;

public:
    Truck();
    Truck(std::string make, std::string model, int year, double cargoCapacity, Mover* mover = nullptr);
    Truck(const Truck& otherTruck);

    double getCargoCapacity() const;
    void setCargoCapacity(double cargoCapacity);

    void move() override;

    Truck& operator=(const Truck& otherTruck);
    friend std::ostream& operator<<(std::ostream& strm, const Truck& truck);
};

#endif