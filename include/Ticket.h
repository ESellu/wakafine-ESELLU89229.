#ifndef TICKET_H
#define TICKET_H

#include <iostream>
#include <string>

class Ticket {
private:
    int id;
    int tripId;
    int passengerId;
    int seatsBooked;
    double totalAmount;
    std::string status; // "Booked", "Cancelled"

public:
    Ticket();
    Ticket(int id, int tripId, int passengerId,
           int seatsBooked, double totalAmount,
           std::string status);

    int getId() const;
    int getTripId() const;
    int getPassengerId() const;
    int getSeatsBooked() const;
    double getTotalAmount() const;
    std::string getStatus() const;

    void setStatus(const std::string &status);

    void display() const;
};

#endif
