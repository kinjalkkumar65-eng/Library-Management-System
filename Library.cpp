#include <iostream>
#include <fstream>
#include "Library.h"

using namespace std;

void Library::addBook() {

    int id, qty;
    string name, author;

    cout << "\nEnter Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Book Name: ";
    getline(cin, name);

    cout << "Enter Author Name: ";
    getline(cin, author);

    cout << "Enter Quantity: ";
    cin >> qty;

    for (Book b : books) {

        if (b.getBookID() == id) {
            cout << "Duplicate Book ID!\n";
            return;
        }
    }

    books.push_back(Book(id, name, author, qty));

    saveBooksToFile();

    cout << "Book Added Successfully!\n";
}

void Library::viewBooks() {

    if (books.empty()) {
        cout << "\nNo Books Available!\n";
        return;
    }

    for (Book b : books)
        b.displayBook();
}

void Library::searchBook() {

    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (Book b : books) {

        if (b.getBookID() == id) {

            cout << "\nBook Found:\n";

            b.displayBook();

            return;
        }
    }

    cout << "Book Not Found!\n";
}

void Library::removeBook() {

    int id;

    cout << "\nEnter Book ID to Remove: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {

        if (books[i].getBookID() == id) {

            books.erase(books.begin() + i);

            saveBooksToFile();

            cout << "Book Removed Successfully!\n";

            return;
        }
    }

    cout << "Invalid Book ID!\n";
}

void Library::issueBook() {

    int id;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {

        if (books[i].getBookID() == id) {

            if (books[i].getQuantity() > 0) {

                books[i].setQuantity(
                    books[i].getQuantity() - 1
                );

                saveBooksToFile();

                cout << "Book Issued Successfully!\n";
            }

            else {
                cout << "Book Out of Stock!\n";
            }

            return;
        }
    }

    cout << "Book Not Found!\n";
}

void Library::returnBook() {

    int id;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {

        if (books[i].getBookID() == id) {

            books[i].setQuantity(
                books[i].getQuantity() + 1
            );

            saveBooksToFile();

            cout << "Book Returned Successfully!\n";

            return;
        }
    }

    cout << "Invalid Book ID!\n";
}

void Library::saveBooksToFile() {

    ofstream file("books.txt");

    for (Book b : books) {

        file << b.getBookID() << "|"
             << b.getBookName() << "|"
             << b.getAuthorName() << "|"
             << b.getQuantity() << endl;
    }

    file.close();
}

void Library::loadBooksFromFile() {

    ifstream file("books.txt");

    if (!file)
        return;

    books.clear();

    int id, qty;
    string name, author;

    while (file >> id) {

        file.ignore();

        getline(file, name, '|');
        getline(file, author, '|');

        file >> qty;

        file.ignore();

        books.push_back(Book(id, name, author, qty));
    }

    file.close();
}