#ifndef USER_H
#define USER_H

#include <iostream>
using namespace std;

class User {

private:
    int userID;
    string name;

public:

    User() {}

    User(int id, string n) {
        userID = id;
        name = n;
    }

    int getUserID() {
        return userID;
    }

    string getName() {
        return name;
    }

    void displayUser() {

        cout << "\nUser ID: " << userID;
        cout << "\nName: " << name << endl;
    }
};

#endif