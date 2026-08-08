#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>

class Mover;

class Vehicle {
private:
    std::string make;
    std::string model;
    int year;
    Mover* mover;

public:
    Vehicle();
    Vehicle(std::string make, std::string model, int year);
    Vehicle(std::string make, std::string model, int year, Mover* mover);
    Vehicle(Mover* mover);
    Vehicle(const Vehicle& otherVehicle);
    virtual ~Vehicle();

    std::string getMake() const;
    std::string getModel() const;
    int getYear() const;
    Mover* getMover() const;

    void setMake(std::string make);
    void setModel(std::string model);
    void setYear(int year);
    void setMover(Mover* mover);

    virtual void move() = 0;

    Vehicle& operator=(const Vehicle& otherVehicle);
    friend std::ostream& operator<<(std::ostream& strm, const Vehicle& vehicle);
};

#endif