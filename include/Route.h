#ifndef ROUTE_H
#define ROUTE_H

#include <string>
#include <iostream>

class Route {
private:
    int id;
    std::string name;
    double fare;

public:
    Route();
    Route(int id, std::string name, double fare);

    int getId() const;
    std::string getName() const;
    double getFare() const;

    void setName(const std::string &name);
    void setFare(double fare);

    void display() const;
};

#endif
