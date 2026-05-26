#include "Route.h"

Route::Route() {
    id = 0;
    name = "";
    fare = 0.0;
}

Route::Route(int id, std::string name, double fare) {
    this->id = id;
    this->name = name;
    this->fare = fare;
}

int Route::getId() const {
    return id;
}

std::string Route::getName() const {
    return name;
}

double Route::getFare() const {
    return fare;
}

void Route::setName(const std::string &name) {
    this->name = name;
}

void Route::setFare(double fare) {
    this->fare = fare;
}

void Route::display() const {
    std::cout << "Route ID: " << id << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Fare: " << fare << "\n";
}
