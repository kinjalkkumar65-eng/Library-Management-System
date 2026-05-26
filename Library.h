#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "User.h"

class Library {

private:
    vector<Book> books;

public:

    void addBook();
    void viewBooks();
    void searchBook();
    void removeBook();
    void issueBook();
    void returnBook();

    void saveBooksToFile();
    void loadBooksFromFile();
};

#endif