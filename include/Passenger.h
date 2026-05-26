#ifndef PASSENGER_H
#define PASSENGER_H

#include <string>
#include <iostream>

class Passenger {
private:
    int id;
    std::string name;
    std::string phone;
    std::string username;
    std::string password;

public:
    Passenger();
    Passenger(int id, std::string name, std::string phone,
              std::string username, std::string password);

    int getId() const;
    std::string getName() const;
    std::string getPhone() const;
    std::string getUsername() const;
    std::string getPassword() const;

    void setName(const std::string &name);
    void setPhone(const std::string &phone);
    void setUsername(const std::string &username);
    void setPassword(const std::string &password);

    void display() const;
};

#endif
