#include "Bus.h"

Bus::Bus() {
    id = 0;
    plateNumber = "";
    capacity = 0;
}

Bus::Bus(int id, std::string plateNumber, int capacity) {
    this->id = id;
    this->plateNumber = plateNumber;
    this->capacity = capacity;
}

int Bus::getId() const {
    return id;
}

std::string Bus::getPlateNumber() const {
    return plateNumber;
}

int Bus::getCapacity() const {
    return capacity;
}

void Bus::setPlateNumber(const std::string &plateNumber) {
    this->plateNumber = plateNumber;
}

void Bus::setCapacity(int capacity) {
    this->capacity = capacity;
}

void Bus::display() const {
    std::cout << "Bus ID: " << id << "\n";
    std::cout << "Plate Number: " << plateNumber << "\n";
    std::cout << "Capacity: " << capacity << "\n";
}
