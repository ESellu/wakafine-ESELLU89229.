#include "Ticket.h"

Ticket::Ticket() {
    id = 0;
    tripId = 0;
    passengerId = 0;
    seatsBooked = 0;
    totalAmount = 0.0;
    status = "Booked";
}

Ticket::Ticket(int id, int tripId, int passengerId,
               int seatsBooked, double totalAmount,
               std::string status) {
    this->id = id;
    this->tripId = tripId;
    this->passengerId = passengerId;
    this->seatsBooked = seatsBooked;
    this->totalAmount = totalAmount;
    this->status = status;
}

int Ticket::getId() const {
    return id;
}

int Ticket::getTripId() const {
    return tripId;
}

int Ticket::getPassengerId() const {
    return passengerId;
}

int Ticket::getSeatsBooked() const {
    return seatsBooked;
}

double Ticket::getTotalAmount() const {
    return totalAmount;
}

std::string Ticket::getStatus() const {
    return status;
}

void Ticket::setStatus(const std::string &status) {
    this->status = status;
}

void Ticket::display() const {
    std::cout << "Ticket ID: " << id << "\n";
    std::cout << "Trip ID: " << tripId << "\n";
    std::cout << "Passenger ID: " << passengerId << "\n";
    std::cout << "Seats Booked: " << seatsBooked << "\n";
    std::cout << "Total Amount: " << totalAmount << "\n";
    std::cout << "Status: " << status << "\n";
}
