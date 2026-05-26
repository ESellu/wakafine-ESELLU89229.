#ifndef TRIP_H
#define TRIP_H

#include <string>
#include <iostream>

class Trip {
private:
    int id;
    int busId;
    int routeId;
    std::string date;        // e.g. "2026-05-23"
    std::string time;        // e.g. "08:30"
    int availableSeats;

public:
    Trip();
    Trip(int id, int busId, int routeId,
         std::string date, std::string time, int availableSeats);

    int getId() const;
    int getBusId() const;
    int getRouteId() const;
    std::string getDate() const;
    std::string getTime() const;
    int getAvailableSeats() const;

    void setDate(const std::string &date);
    void setTime(const std::string &time);
    void setAvailableSeats(int seats);

    void display() const;
};

#endif
