#include "WakaFineSystem.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <limits>

using namespace std;

WakaFineSystem::WakaFineSystem() {
    adminFile = "admins.txt";
    passengerFile = "passengers.txt";
    busFile = "buses.txt";
    routeFile = "routes.txt";
    tripFile = "trips.txt";
    ticketFile = "tickets.txt";

    loadAdminsFromFile();
    loadPassengersFromFile();
    loadBusesFromFile();
    loadRoutesFromFile();
    loadTripsFromFile();
    loadTicketsFromFile();
}

// ===== Helper finders =====

int WakaFineSystem::findAdminIndexByUsername(const std::string &username) {
    for (int i = 0; i < (int)admins.size(); i++) {
        if (admins[i].getUsername() == username) return i;
    }
    return -1;
}

int WakaFineSystem::findPassengerIndexByUsername(const std::string &username) {
    for (int i = 0; i < (int)passengers.size(); i++) {
        if (passengers[i].getUsername() == username) return i;
    }
    return -1;
}

int WakaFineSystem::findPassengerIndexById(int passengerId) {
    for (int i = 0; i < (int)passengers.size(); i++) {
        if (passengers[i].getId() == passengerId) return i;
    }
    return -1;
}

int WakaFineSystem::findBusIndexById(int busId) {
    for (int i = 0; i < (int)buses.size(); i++) {
        if (buses[i].getId() == busId) return i;
    }
    return -1;
}

int WakaFineSystem::findRouteIndexById(int routeId) {
    for (int i = 0; i < (int)routes.size(); i++) {
        if (routes[i].getId() == routeId) return i;
    }
    return -1;
}

int WakaFineSystem::findTripIndexById(int tripId) {
    for (int i = 0; i < (int)trips.size(); i++) {
        if (trips[i].getId() == tripId) return i;
    }
    return -1;
}

// ===== ID generators =====

int WakaFineSystem::generateAdminId() {
    return (int)admins.size() + 1;
}

int WakaFineSystem::generatePassengerId() {
    return (int)passengers.size() + 1;
}

int WakaFineSystem::generateBusId() {
    return (int)buses.size() + 1;
}

int WakaFineSystem::generateRouteId() {
    return (int)routes.size() + 1;
}

int WakaFineSystem::generateTripId() {
    return (int)trips.size() + 1;
}

int WakaFineSystem::generateTicketId() {
    return (int)tickets.size() + 1;
}

// ===== File I/O - Admins =====

void WakaFineSystem::loadAdminsFromFile() {
    admins.clear();
    ifstream in(adminFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id;
        string username, password;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, username, '|');
        getline(ss, password, '|');

        admins.push_back(Admin(id, username, password));
    }
    in.close();
}

void WakaFineSystem::saveAdminsToFile() {
    ofstream out(adminFile.c_str());
    for (int i = 0; i < (int)admins.size(); i++) {
        out << admins[i].getId() << "|"
            << admins[i].getUsername() << "|"
            << admins[i].getPassword() << "\n";
    }
    out.close();
}

// ===== File I/O - Passengers =====

void WakaFineSystem::loadPassengersFromFile() {
    passengers.clear();
    ifstream in(passengerFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id;
        string name, phone, username, password;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, name, '|');
        getline(ss, phone, '|');
        getline(ss, username, '|');
        getline(ss, password, '|');

        passengers.push_back(Passenger(id, name, phone, username, password));
    }
    in.close();
}

void WakaFineSystem::savePassengersToFile() {
    ofstream out(passengerFile.c_str());
    for (int i = 0; i < (int)passengers.size(); i++) {
        out << passengers[i].getId() << "|"
            << passengers[i].getName() << "|"
            << passengers[i].getPhone() << "|"
            << passengers[i].getUsername() << "|"
            << passengers[i].getPassword() << "\n";
    }
    out.close();
}

// ===== File I/O - Buses =====

void WakaFineSystem::loadBusesFromFile() {
    buses.clear();
    ifstream in(busFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id, capacity;
        string plate;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, plate, '|');
        getline(ss, part, '|'); capacity = stoi(part);

        buses.push_back(Bus(id, plate, capacity));
    }
    in.close();
}

void WakaFineSystem::saveBusesToFile() {
    ofstream out(busFile.c_str());
    for (int i = 0; i < (int)buses.size(); i++) {
        out << buses[i].getId() << "|"
            << buses[i].getPlateNumber() << "|"
            << buses[i].getCapacity() << "\n";
    }
    out.close();
}

// ===== File I/O - Routes =====

void WakaFineSystem::loadRoutesFromFile() {
    routes.clear();
    ifstream in(routeFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id;
        string name;
        double fare;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, name, '|');
        getline(ss, part, '|'); fare = stod(part);

        routes.push_back(Route(id, name, fare));
    }
    in.close();
}

void WakaFineSystem::saveRoutesToFile() {
    ofstream out(routeFile.c_str());
    for (int i = 0; i < (int)routes.size(); i++) {
        out << routes[i].getId() << "|"
            << routes[i].getName() << "|"
            << routes[i].getFare() << "\n";
    }
    out.close();
}

// ===== File I/O - Trips =====

void WakaFineSystem::loadTripsFromFile() {
    trips.clear();
    ifstream in(tripFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id, busId, routeId, availableSeats;
        string date, time;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, part, '|'); busId = stoi(part);
        getline(ss, part, '|'); routeId = stoi(part);
        getline(ss, date, '|');
        getline(ss, time, '|');
        getline(ss, part, '|'); availableSeats = stoi(part);

        trips.push_back(Trip(id, busId, routeId, date, time, availableSeats));
    }
    in.close();
}

void WakaFineSystem::saveTripsToFile() {
    ofstream out(tripFile.c_str());
    for (int i = 0; i < (int)trips.size(); i++) {
        out << trips[i].getId() << "|"
            << trips[i].getBusId() << "|"
            << trips[i].getRouteId() << "|"
            << trips[i].getDate() << "|"
            << trips[i].getTime() << "|"
            << trips[i].getAvailableSeats() << "\n";
    }
    out.close();
}

// ===== File I/O - Tickets (with status) =====

void WakaFineSystem::loadTicketsFromFile() {
    tickets.clear();
    ifstream in(ticketFile.c_str());
    if (!in.is_open()) return;

    string line;
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string part;
        int id, tripId, passengerId, seats;
        double total;
        string status;

        getline(ss, part, '|'); id = stoi(part);
        getline(ss, part, '|'); tripId = stoi(part);
        getline(ss, part, '|'); passengerId = stoi(part);
        getline(ss, part, '|'); seats = stoi(part);
        getline(ss, part, '|'); total = stod(part);
        getline(ss, status, '|');

        tickets.push_back(Ticket(id, tripId, passengerId, seats, total, status));
    }
    in.close();
}

void WakaFineSystem::saveTicketsToFile() {
    ofstream out(ticketFile.c_str());
    for (int i = 0; i < (int)tickets.size(); i++) {
        out << tickets[i].getId() << "|"
            << tickets[i].getTripId() << "|"
            << tickets[i].getPassengerId() << "|"
            << tickets[i].getSeatsBooked() << "|"
            << tickets[i].getTotalAmount() << "|"
            << tickets[i].getStatus() << "\n";
    }
    out.close();
}

// ===== Admin authentication and actions =====

void WakaFineSystem::createAdminAccount() {
    string username, password;
    cout << "Enter new admin username: ";
    cin >> username;

    if (findAdminIndexByUsername(username) != -1) {
        cout << "Username already exists.\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    int id = generateAdminId();
    admins.push_back(Admin(id, username, password));
    saveAdminsToFile();

    cout << "Admin account created. ID: " << id << "\n";
}

bool WakaFineSystem::adminLogin() {
    string username, password;
    cout << "Enter admin username: ";
    cin >> username;
    cout << "Enter admin password: ";
    cin >> password;

    int index = findAdminIndexByUsername(username);
    if (index == -1) {
        cout << "Admin not found.\n";
        return false;
    }
    if (admins[index].getPassword() != password) {
        cout << "Incorrect password.\n";
        return false;
    }

    cout << "Login successful. Welcome, " << admins[index].getUsername() << "!\n";
    adminMenu();
    return true;
}

void WakaFineSystem::adminAddBus() {
    string plate;
    int capacity;

    cout << "Enter Plate Number: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, plate);
    cout << "Enter Capacity: ";
    cin >> capacity;

    if (capacity <= 0) {
        cout << "Capacity must be positive.\n";
        return;
    }

    int id = generateBusId();
    buses.push_back(Bus(id, plate, capacity));
    saveBusesToFile();

    cout << "Bus added successfully. Bus ID: " << id << "\n";
}

void WakaFineSystem::adminAddRoute() {
    string name;
    double fare;

    cout << "Enter Route Name: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name);
    cout << "Enter Fare per seat: ";
    cin >> fare;

    if (fare <= 0) {
        cout << "Fare must be positive.\n";
        return;
    }

    int id = generateRouteId();
    routes.push_back(Route(id, name, fare));
    saveRoutesToFile();

    cout << "Route added successfully. Route ID: " << id << "\n";
}

void WakaFineSystem::adminViewBuses() {
    if (buses.empty()) {
        cout << "No buses available.\n";
        return;
    }
    for (int i = 0; i < (int)buses.size(); i++) {
        cout << "------------------------\n";
        buses[i].display();
    }
}

void WakaFineSystem::adminViewRoutes() {
    if (routes.empty()) {
        cout << "No routes available.\n";
        return;
    }
    for (int i = 0; i < (int)routes.size(); i++) {
        cout << "------------------------\n";
        routes[i].display();
    }
}

void WakaFineSystem::adminViewAllTickets() {
    if (tickets.empty()) {
        cout << "No tickets booked yet.\n";
        return;
    }
    for (int i = 0; i < (int)tickets.size(); i++) {
        cout << "------------------------\n";
        tickets[i].display();
    }
}

void WakaFineSystem::adminCreateTrip() {
    if (buses.empty() || routes.empty()) {
        cout << "You must add buses and routes before creating trips.\n";
        return;
    }

    cout << "Available Buses:\n";
    adminViewBuses();

    cout << "\nAvailable Routes:\n";
    adminViewRoutes();

    int busId, routeId;
    string date, time;
    cout << "Enter Bus ID for this trip: ";
    cin >> busId;
    cout << "Enter Route ID for this trip: ";
    cin >> routeId;

    int bIndex = findBusIndexById(busId);
    int rIndex = findRouteIndexById(routeId);

    if (bIndex == -1 || rIndex == -1) {
        cout << "Invalid Bus or Route ID.\n";
        return;
    }

    cout << "Enter Date (e.g. 2026-05-23): ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, date);
    cout << "Enter Time (e.g. 08:30): ";
    getline(cin, time);

    int availableSeats = buses[bIndex].getCapacity();
    int tripId = generateTripId();

    trips.push_back(Trip(tripId, busId, routeId, date, time, availableSeats));
    saveTripsToFile();

    cout << "Trip created successfully. Trip ID: " << tripId << "\n";
}

void WakaFineSystem::adminViewTrips() {
    if (trips.empty()) {
        cout << "No trips available.\n";
        return;
    }
    for (int i = 0; i < (int)trips.size(); i++) {
        cout << "------------------------\n";
        trips[i].display();
    }
}

// ===== Reports =====

void WakaFineSystem::reportRevenuePerRoute() {
    if (tickets.empty()) {
        cout << "No tickets to report.\n";
        return;
    }

    std::vector<double> revenueByRoute(routes.size() + 1, 0.0);

    for (int i = 0; i < (int)tickets.size(); i++) {
        if (tickets[i].getStatus() != "Booked") continue;

        int tripId = tickets[i].getTripId();
        int tIndex = findTripIndexById(tripId);
        if (tIndex == -1) continue;

        int routeId = trips[tIndex].getRouteId();
        if (routeId > 0 && routeId < (int)revenueByRoute.size()) {
            revenueByRoute[routeId] += tickets[i].getTotalAmount();
        }
    }

    cout << "\n=== Revenue per Route (Booked Tickets Only) ===\n";
    if (routes.empty()) {
        cout << "No routes found.\n";
        return;
    }

    for (int i = 0; i < (int)routes.size(); i++) {
        int routeId = routes[i].getId();
        double total = 0.0;
        if (routeId > 0 && routeId < (int)revenueByRoute.size()) {
            total = revenueByRoute[routeId];
        }
        cout << "Route: " << routes[i].getName()
             << " | Route ID: " << routeId
             << " | Revenue: " << total << "\n";
    }
}

void WakaFineSystem::reportRevenuePerDate() {
    if (tickets.empty() || trips.empty()) {
        cout << "No tickets or trips to report.\n";
        return;
    }

    std::vector<std::string> dates;
    std::vector<double> revenue;

    auto addRevenueForDate = [&](const std::string &date, double amount) {
        for (int i = 0; i < (int)dates.size(); i++) {
            if (dates[i] == date) {
                revenue[i] += amount;
                return;
            }
        }
        dates.push_back(date);
        revenue.push_back(amount);
    };

    for (int i = 0; i < (int)tickets.size(); i++) {
        if (tickets[i].getStatus() != "Booked") continue;

        int tripId = tickets[i].getTripId();
        int tIndex = findTripIndexById(tripId);
        if (tIndex == -1) continue;

        std::string date = trips[tIndex].getDate();
        addRevenueForDate(date, tickets[i].getTotalAmount());
    }

    cout << "\n=== Revenue per Date (Booked Tickets Only) ===\n";
    if (dates.empty()) {
        cout << "No revenue data available.\n";
        return;
    }

    for (int i = 0; i < (int)dates.size(); i++) {
        cout << "Date: " << dates[i]
             << " | Revenue: " << revenue[i] << "\n";
    }
}

void WakaFineSystem::adminReportsMenu() {
    int choice;
    do {
        cout << "\n--- Reports Menu ---\n";
        cout << "1. Revenue per Route\n";
        cout << "2. Revenue per Date\n";
        cout << "0. Back to Admin Menu\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: reportRevenuePerRoute(); break;
            case 2: reportRevenuePerDate(); break;
            case 0: cout << "Returning to Admin Menu...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);
}

// ===== Admin Menu =====

void WakaFineSystem::adminMenu() {
    int choice;
    do {
        cout << "\n--- Admin Menu ---\n";
        cout << "1. Add Bus\n";
        cout << "2. Add Route\n";
        cout << "3. View Buses\n";
        cout << "4. View Routes\n";
        cout << "5. View All Tickets\n";
        cout << "6. Create Trip\n";
        cout << "7. View Trips\n";
        cout << "8. Reports\n";
        cout << "0. Logout\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: adminAddBus(); break;
            case 2: adminAddRoute(); break;
            case 3: adminViewBuses(); break;
            case 4: adminViewRoutes(); break;
            case 5: adminViewAllTickets(); break;
            case 6: adminCreateTrip(); break;
            case 7: adminViewTrips(); break;
            case 8: adminReportsMenu(); break;
            case 0: cout << "Logging out...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);
}

// ===== Passenger auth and actions =====

void WakaFineSystem::passengerRegister() {
    string name, phone, username, password;

    cout << "Enter your full name: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name);
    cout << "Enter your phone: ";
    getline(cin, phone);
    cout << "Choose a username: ";
    getline(cin, username);

    if (findPassengerIndexByUsername(username) != -1) {
        cout << "Username already exists.\n";
        return;
    }

    cout << "Choose a password: ";
    getline(cin, password);

    int id = generatePassengerId();
    passengers.push_back(Passenger(id, name, phone, username, password));
    savePassengersToFile();

    cout << "Passenger registered successfully. Your ID is: " << id << "\n";
}

int WakaFineSystem::passengerLogin() {
    string username, password;
    cout << "Enter passenger username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    int index = findPassengerIndexByUsername(username);
    if (index == -1) {
        cout << "Passenger not found.\n";
        return 0;
    }
    if (passengers[index].getPassword() != password) {
        cout << "Incorrect password.\n";
        return 0;
    }

    cout << "Login successful. Welcome, " << passengers[index].getName() << "!\n";
    return passengers[index].getId();
}

void WakaFineSystem::passengerViewBuses() {
    if (buses.empty()) {
        cout << "No buses available.\n";
        return;
    }
    for (int i = 0; i < (int)buses.size(); i++) {
        cout << "------------------------\n";
        buses[i].display();
    }
}

void WakaFineSystem::passengerViewRoutes() {
    if (routes.empty()) {
        cout << "No routes available.\n";
        return;
    }
    for (int i = 0; i < (int)routes.size(); i++) {
        cout << "------------------------\n";
        routes[i].display();
    }
}

void WakaFineSystem::passengerViewTrips() {
    if (trips.empty()) {
        cout << "No trips scheduled.\n";
        return;
    }
    for (int i = 0; i < (int)trips.size(); i++) {
        cout << "------------------------\n";
        trips[i].display();
    }
}

void WakaFineSystem::passengerBookTicket(int passengerId) {
    if (trips.empty()) {
        cout << "No trips available.\n";
        return;
    }

    cout << "Available Trips:\n";
    passengerViewTrips();

    int tripId;
    cout << "Enter Trip ID to book: ";
    cin >> tripId;

    int tIndex = findTripIndexById(tripId);
    if (tIndex == -1) {
        cout << "Trip not found.\n";
        return;
    }

    int seats;
    cout << "Enter number of seats: ";
    cin >> seats;

    if (seats <= 0) {
        cout << "Seats must be greater than zero.\n";
        return;
    }

    int available = trips[tIndex].getAvailableSeats();
    if (seats > available) {
        cout << "Not enough seats available. Only " << available << " left.\n";
        return;
    }

    int routeId = trips[tIndex].getRouteId();
    int rIndex = findRouteIndexById(routeId);
    if (rIndex == -1) {
        cout << "Route not found for this trip.\n";
        return;
    }

    double total = seats * routes[rIndex].getFare();
    int ticketId = generateTicketId();

    tickets.push_back(Ticket(ticketId, tripId, passengerId, seats, total, "Booked"));

    trips[tIndex].setAvailableSeats(available - seats);

    saveTicketsToFile();
    saveTripsToFile();

    cout << "Ticket booked successfully. Ticket ID: " << ticketId << "\n";
    cout << "Total Amount: " << total << "\n";
}

void WakaFineSystem::passengerViewMyTickets(int passengerId) {
    bool found = false;
    for (int i = 0; i < (int)tickets.size(); i++) {
        if (tickets[i].getPassengerId() == passengerId) {
            if (!found) cout << "Your Tickets:\n";
            found = true;
            cout << "------------------------\n";
            tickets[i].display();

            int tIndex = findTripIndexById(tickets[i].getTripId());
            if (tIndex != -1) {
                cout << "Trip Date: " << trips[tIndex].getDate() << "\n";
                cout << "Trip Time: " << trips[tIndex].getTime() << "\n";

                int routeId = trips[tIndex].getRouteId();
                int rIndex = findRouteIndexById(routeId);
                if (rIndex != -1) {
                    cout << "Route: " << routes[rIndex].getName() << "\n";
                    cout << "Fare per seat: " << routes[rIndex].getFare() << "\n";
                }
            }
        }
    }
    if (!found) {
        cout << "You have no tickets.\n";
    }
}

void WakaFineSystem::passengerCancelTicket(int passengerId) {
    if (tickets.empty()) {
        cout << "You have no tickets to cancel.\n";
        return;
    }

    bool found = false;
    for (int i = 0; i < (int)tickets.size(); i++) {
        if (tickets[i].getPassengerId() == passengerId) {
            if (!found) cout << "Your Tickets:\n";
            found = true;
            cout << "------------------------\n";
            tickets[i].display();
        }
    }
    if (!found) {
        cout << "You have no tickets.\n";
        return;
    }

    int ticketId;
    cout << "Enter Ticket ID to cancel: ";
    cin >> ticketId;

    for (int i = 0; i < (int)tickets.size(); i++) {
        if (tickets[i].getId() == ticketId &&
            tickets[i].getPassengerId() == passengerId) {

            if (tickets[i].getStatus() != "Booked") {
                cout << "Ticket is not in 'Booked' status.\n";
                return;
            }

            int tripId = tickets[i].getTripId();
            int tIndex = findTripIndexById(tripId);
            if (tIndex != -1) {
                int currentAvail = trips[tIndex].getAvailableSeats();
                trips[tIndex].setAvailableSeats(currentAvail + tickets[i].getSeatsBooked());
            }

            tickets[i].setStatus("Cancelled");
            saveTicketsToFile();
            saveTripsToFile();

            cout << "Ticket cancelled successfully.\n";
            return;
        }
    }

    cout << "Ticket not found or does not belong to you.\n";
}

// ===== Passenger Menus =====

void WakaFineSystem::passengerLoggedInMenu(int passengerId) {
    int choice;
    do {
        cout << "\n--- Passenger Menu ---\n";
        cout << "1. View Buses\n";
        cout << "2. View Routes\n";
        cout << "3. View Trips\n";
        cout << "4. Book Ticket\n";
        cout << "5. View My Tickets\n";
        cout << "6. Cancel Ticket\n";
        cout << "0. Logout\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: passengerViewBuses(); break;
            case 2: passengerViewRoutes(); break;
            case 3: passengerViewTrips(); break;
            case 4: passengerBookTicket(passengerId); break;
            case 5: passengerViewMyTickets(passengerId); break;
            case 6: passengerCancelTicket(passengerId); break;
            case 0: cout << "Logging out...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);
}

void WakaFineSystem::passengerMainMenu() {
    int choice;
    do {
        cout << "\n--- Passenger Access ---\n";
        cout << "1. Register as Passenger\n";
        cout << "2. Login as Passenger\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                passengerRegister();
                break;
            case 2: {
                int passengerId = passengerLogin();
                if (passengerId != 0) {
                    passengerLoggedInMenu(passengerId);
                }
                break;
            }
            case 0:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice.\n";
                break;
        }
    } while (choice != 0);
}

// ===== Main run loop =====

void WakaFineSystem::run() {
    int choice;
    do {
        cout << "\n=== WakaFine Bus Management System ===\n";
        cout << "1. Passenger\n";
        cout << "2. Admin Login\n";
        cout << "3. Create Admin Account\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                passengerMainMenu();
                break;
            case 2:
                adminLogin();
                break;
            case 3:
                createAdminAccount();
                break;
            case 0:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice.\n";
                break;
        }
    } while (choice != 0);
}
