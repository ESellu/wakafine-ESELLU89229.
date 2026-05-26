#include "Trip.h"

Trip::Trip() {
    id = 0;
    busId = 0;
    routeId = 0;
    date = "";
    time = "";
    availableSeats = 0;
}

Trip::Trip(int id, int busId, int routeId,
           std::string date, std::string time, int availableSeats) {
    this->id = id;
    this->busId = busId;
    this->routeId = routeId;
    this->date = date;
    this->time = time;
    this->availableSeats = availableSeats;
}

int Trip::getId() const {
    return id;
}

int Trip::getBusId() const {
    return busId;
}

int Trip::getRouteId() const {
    return routeId;
}

std::string Trip::getDate() const {
    return date;
}

std::string Trip::getTime() const {
    return time;
}

int Trip::getAvailableSeats() const {
    return availableSeats;
}

void Trip::setDate(const std::string &date) {
    this->date = date;
}

void Trip::setTime(const std::string &time) {
    this->time = time;
}

void Trip::setAvailableSeats(int seats) {
    this->availableSeats = seats;
}

void Trip::display() const {
    std::cout << "Trip ID: " << id << "\n";
    std::cout << "Bus ID: " << busId << "\n";
    std::cout << "Route ID: " << routeId << "\n";
    std::cout << "Date: " << date << "\n";
    std::cout << "Time: " << time << "\n";
    std::cout << "Available Seats: " << availableSeats << "\n";
}
