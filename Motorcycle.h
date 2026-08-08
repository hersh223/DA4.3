#ifndef MOTORCYCLE_H
#define MOTORCYCLE_H

#include "Vehicle.h"

class Motorcycle : public Vehicle {
private:
    double engineCC;

public:
    Motorcycle();
    Motorcycle(std::string make, std::string model, int year, double engineCC, Mover* mover = nullptr);
    Motorcycle(const Motorcycle& otherMotorcycle);

    double getEngineCC() const;
    void setEngineCC(double engineCC);

    void move() override;

    Motorcycle& operator=(const Motorcycle& otherMotorcycle);
    friend std::ostream& operator<<(std::ostream& strm, const Motorcycle& motorcycle);
};

#endif