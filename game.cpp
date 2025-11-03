#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
    string email;
};

void addContact() {
    Contact c;
    ofstream file("contacts.txt", ios::app);
    cout << "\nEnter Name: ";
    cin.ignore();
    getline(cin, c.name);
    cout << "Enter Phone: ";
    getline(cin, c.phone);
    cout << "Enter Email: ";
    getline(cin, c.email);
    file << c.name << "|" << c.phone << "|" << c.email << endl;
    file.close();
    cout << "\nContact saved successfully!\n";
}

void viewContacts() {
    ifstream file("contacts.txt");
    string line;
    cout << "\n--- All Contacts ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

void searchContact() {
    ifstream file("contacts.txt");
    string line, name;
    bool found = false;
    cout << "\nEnter name to search: ";
    cin.ignore();
    getline(cin, name);
    cout << "\n--- Search Results ---\n";
    while (getline(file, line)) {
        if (line.find(name) != string::npos) {
            cout << line << endl;
            found = true;
        }
    }
    if (!found)
        cout << "No contact found with that name.\n";
    file.close();
}

int main() {
    int choice;
    do {
        cout << "\n====== Contact Saving App ======\n";
        cout << "1. Add Contact\n";
        cout << "2. View All Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}

