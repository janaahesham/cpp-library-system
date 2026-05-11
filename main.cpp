#include <iostream>
#include <string>
using namespace std;

struct book {
    string isbn, title, author;
    bool availability;
} books[10];

void Availability(book& b, bool status) {
    b.availability = status;
}

int main() {
    int numberOfBooks = 5;

    for (int i = 0; i < numberOfBooks; i++) {
        cout << "Enter data for Book " << i + 1 << endl;

        cout << "ISBN: ";
        cin >> books[i].isbn;

        cout << "Title: ";
        cin.ignore();
        getline(cin, books[i].title);

        cout << "Author: ";
        getline(cin, books[i].author);

        books[i].availability = true;

        if (i == 2) {
            Availability(books[i], false);
        }
    }

    cout << "Library Books";
    for (int i = 0; i < numberOfBooks; i++) {
        cout << "\nBook " << i + 1 << endl;
        cout << "ISBN: " << books[i].isbn << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Available: " << (books[i].availability ? "Yes" : "No") << endl;
    }

    return 0;
}