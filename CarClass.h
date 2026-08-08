#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
private:
    int passengerCapacity;

public:
    Car();
    Car(std::string make, std::string model, int year, int passengerCapacity, Mover* mover = nullptr);
    Car(const Car& otherCar);

    int getPassengerCapacity() const;
    void setPassengerCapacity(int passengerCapacity);

    void move() override;

    Car& operator=(const Car& otherCar);
    friend std::ostream& operator<<(std::ostream& strm, const Car& car);
};

#endif