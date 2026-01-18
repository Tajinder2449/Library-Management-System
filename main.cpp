#include <iostream>
#include <cstring>
using namespace std;

const int Max_books = 10000;

struct book {
    char title[100];
    char author[100];
    int isbn;
    int quantity;
};

void addbook(book data[], int &count) {
    if (count >= Max_books) {
        cout << "Library is full" << endl;
        return;
    }

    cout << "Enter title: ";
    cin.ignore();   // To ignore leftover newline characters
    cin.getline(data[count].title, 100);

    cout << "Enter author: ";
    // No need to ignore here again, since we already did it above
    cin.getline(data[count].author, 100);

    cout << "Enter isbn: ";
    cin >> data[count].isbn;

    cout << "Enter quantity: ";
    cin >> data[count].quantity;

    count++;
    cout << "Book added successfully" << endl;
}

void displaybook(book data[], int count) {
    if (count == 0) {
        cout << "No book to display" << endl;
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "Title: " << data[i].title << endl;
        cout << "Author: " << data[i].author << endl;
        cout << "ISBN: " << data[i].isbn << endl;
        cout << "Quantity: " << data[i].quantity << endl;
        cout << "-----------------------" << endl;
    }
}

void searchbook(book data[], int count) {
    int isbn_search;
    cout << "Enter isbn: ";
    cin >> isbn_search;

    for (int i = 0; i < count; i++) {   // changed <= to <
        if (data[i].isbn == isbn_search) {
            cout << "Title: " << data[i].title << endl;
            cout << "Author: " << data[i].author << endl;
            cout << "ISBN: " << data[i].isbn << endl;
            cout << "Quantity: " << data[i].quantity << endl;
            cout << "-----------------------" << endl;
            return;
        }
    }
    cout << "Book not found" << endl;
}

void updatebook(book data[], int count) {
    int update_isbn;
    cout << "Enter isbn to update: ";
    cin >> update_isbn;

    for (int i = 0; i < count; i++) {  // changed <= to <
        if (data[i].isbn == update_isbn) {
            cout << "Current quantity: " << data[i].quantity << endl;
            cout << "Enter new quantity: ";
            cin >> data[i].quantity;
            cout << "Updated" << endl;
            return;
        }
    }
    cout << "Book not found" << endl;
}

void deletebook(book data[], int &count) {
    int isbn;
    cout << "Enter isbn to delete: ";
    cin >> isbn;

    for (int i = 0; i < count; i++) {  // changed <= to <
        if (data[i].isbn == isbn) {
            for (int j = i; j < count - 1; j++) {
                data[j] = data[j + 1];
            }
            count--;
            cout << "Deleted" << endl;
            return;
        }
    }
    cout << "Book not found" << endl;
}

int main() {
    book data[Max_books];
    int choice, count = 0;

    while (true) {
        cout << "\n-----------------------" << endl;
        cout << "Library Management system:" << endl;
        cout << "1. Add book" << endl;
        cout << "2. Display books" << endl;
        cout << "3. Search book" << endl;
        cout << "4. Update book" << endl;
        cout << "5. Delete book" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        switch (choice) {
            case 1:
                addbook(data, count);
                break;
            case 2:
                displaybook(data, count);
                break;
            case 3:
                searchbook(data, count);
                break;
            case 4:
                updatebook(data, count);
                break;
            case 5:
                deletebook(data, count);
                break;
            case 6:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Enter valid choice" << endl;
                break;
        }
    }
}
