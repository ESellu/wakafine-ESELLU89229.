#ifndef BUS_H
#define BUS_H

#include <string>
#include <iostream>

class Bus {
private:
    int id;
    std::string plateNumber;
    int capacity;

public:
    Bus();
    Bus(int id, std::string plateNumber, int capacity);

    int getId() const;
    std::string getPlateNumber() const;
    int getCapacity() const;

    void setPlateNumber(const std::string &plateNumber);
    void setCapacity(int capacity);

    void display() const;
};

#endif
