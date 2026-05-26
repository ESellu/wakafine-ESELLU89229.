#ifndef WAKAFINE_SYSTEM_H
#define WAKAFINE_SYSTEM_H

#include <vector>
#include <string>
#include "Admin.h"
#include "Passenger.h"
#include "Bus.h"
#include "Route.h"
#include "Trip.h"
#include "Ticket.h"

class WakaFineSystem {
private:
    // In-memory data
    std::vector<Admin> admins;
    std::vector<Passenger> passengers;
    std::vector<Bus> buses;
    std::vector<Route> routes;
    std::vector<Trip> trips;
    std::vector<Ticket> tickets;

    // File paths
    std::string adminFile;
    std::string passengerFile;
    std::string busFile;
    std::string routeFile;
    std::string tripFile;
    std::string ticketFile;

    // Helper finders
    int findAdminIndexByUsername(const std::string &username);
    int findPassengerIndexByUsername(const std::string &username);
    int findPassengerIndexById(int passengerId);
    int findBusIndexById(int busId);
    int findRouteIndexById(int routeId);
    int findTripIndexById(int tripId);

    // ID generators
    int generateAdminId();
    int generatePassengerId();
    int generateBusId();
    int generateRouteId();
    int generateTripId();
    int generateTicketId();

    // File I/O
    void loadAdminsFromFile();
    void saveAdminsToFile();

    void loadPassengersFromFile();
    void savePassengersToFile();

    void loadBusesFromFile();
    void saveBusesToFile();

    void loadRoutesFromFile();
    void saveRoutesToFile();

    void loadTripsFromFile();
    void saveTripsToFile();

    void loadTicketsFromFile();
    void saveTicketsToFile();

    // Admin authentication and actions
    void createAdminAccount();
    bool adminLogin();
    void adminMenu();
    void adminAddBus();
    void adminAddRoute();
    void adminViewBuses();
    void adminViewRoutes();
    void adminViewAllTickets();
    void adminCreateTrip();
    void adminViewTrips();

    // Reports
    void adminReportsMenu();
    void reportRevenuePerRoute();
    void reportRevenuePerDate();

    // Passenger authentication and actions
    void passengerMainMenu();
    void passengerRegister();
    int passengerLogin(); // returns passengerId or 0
    void passengerLoggedInMenu(int passengerId);
    void passengerViewBuses();
    void passengerViewRoutes();
    void passengerViewTrips();
    void passengerBookTicket(int passengerId);
    void passengerViewMyTickets(int passengerId);
    void passengerCancelTicket(int passengerId);

public:
    WakaFineSystem();
    void run();
};

#endif
