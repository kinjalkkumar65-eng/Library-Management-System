#include <iostream>
#include "Library.h"

using namespace std;

int main() {

    Library lib;

    lib.loadBooksFromFile();

    int choice;

    while (true) {

        cout << "\n====== LIBRARY MANAGEMENT SYSTEM ======\n";

        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Search Book\n";
        cout << "4. Remove Book\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "0. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            lib.addBook();
            break;

        case 2:
            lib.viewBooks();
            break;

        case 3:
            lib.searchBook();
            break;

        case 4:
            lib.removeBook();
            break;

        case 5:
            lib.issueBook();
            break;

        case 6:
            lib.returnBook();
            break;

        case 0:
            cout << "Exiting Program...\n";
            return 0;

        default:
            cout << "Invalid Choice!\n";
        }
    }
}