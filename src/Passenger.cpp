#include "Passenger.h"

Passenger::Passenger() {
    id = 0;
    name = "";
    phone = "";
    username = "";
    password = "";
}

Passenger::Passenger(int id, std::string name, std::string phone,
                     std::string username, std::string password) {
    this->id = id;
    this->name = name;
    this->phone = phone;
    this->username = username;
    this->password = password;
}

int Passenger::getId() const {
    return id;
}

std::string Passenger::getName() const {
    return name;
}

std::string Passenger::getPhone() const {
    return phone;
}

std::string Passenger::getUsername() const {
    return username;
}

std::string Passenger::getPassword() const {
    return password;
}

void Passenger::setName(const std::string &name) {
    this->name = name;
}

void Passenger::setPhone(const std::string &phone) {
    this->phone = phone;
}

void Passenger::setUsername(const std::string &username) {
    this->username = username;
}

void Passenger::setPassword(const std::string &password) {
    this->password = password;
}

void Passenger::display() const {
    std::cout << "Passenger ID: " << id << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Phone: " << phone << "\n";
    std::cout << "Username: " << username << "\n";
}
