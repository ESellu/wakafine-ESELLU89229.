#ifndef ADMIN_H
#define ADMIN_H

#include <string>
#include <iostream>

class Admin {
private:
    int id;
    std::string username;
    std::string password;

public:
    Admin();
    Admin(int id, std::string username, std::string password);

    int getId() const;
    std::string getUsername() const;
    std::string getPassword() const;

    void setUsername(const std::string &username);
    void setPassword(const std::string &password);

    void display() const;
};

#endif
