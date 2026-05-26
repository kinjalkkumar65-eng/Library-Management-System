#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book {

private:
    int bookID;
    string bookName;
    string authorName;
    int quantity;

public:

    Book() {}

    Book(int id, string name, string author, int qty) {
        bookID = id;
        bookName = name;
        authorName = author;
        quantity = qty;
    }

    int getBookID() {
        return bookID;
    }

    string getBookName() {
        return bookName;
    }

    string getAuthorName() {
        return authorName;
    }

    int getQuantity() {
        return quantity;
    }

    void setQuantity(int q) {
        quantity = q;
    }

    void displayBook() {

        cout << "\nBook ID: " << bookID;
        cout << "\nBook Name: " << bookName;
        cout << "\nAuthor Name: " << authorName;
        cout << "\nQuantity: " << quantity << endl;
    }
};

#endif