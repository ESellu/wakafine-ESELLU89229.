#include "Admin.h"

Admin::Admin() {
    id = 0;
    username = "";
    password = "";
}

Admin::Admin(int id, std::string username, std::string password) {
    this->id = id;
    this->username = username;
    this->password = password;
}

int Admin::getId() const {
    return id;
}

std::string Admin::getUsername() const {
    return username;
}

std::string Admin::getPassword() const {
    return password;
}

void Admin::setUsername(const std::string &username) {
    this->username = username;
}

void Admin::setPassword(const std::string &password) {
    this->password = password;
}

void Admin::display() const {
    std::cout << "Admin ID: " << id << "\n";
    std::cout << "Username: " << username << "\n";
}
