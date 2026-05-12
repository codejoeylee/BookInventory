#include "Book.h"
#include "FictionBook.h"
#include "TextBook.h"
#include <iostream>
#include <string>
#include <vector> // STL requirement
using namespace std;

// Shows all books in the inventory and the total value
void displayInventory(vector<Book *> &inventory) {
  cout << "\n=== BOOK INVENTORY ===\n";

  // Check if there are any books first
  if (inventory.size() == 0) {
    cout << "Inventory is empty.\n\n";
    return;
  }

  // Loop through every book and show it
  // i + 1 because users don't like counting from 0
  for (int i = 0; i < inventory.size(); i = i + 1) {
    cout << i + 1 << ". ";
    // This calls FictionBook::showInfo or Textbook::showInfo automatically
    // That's polymorphism - same call, different output
    inventory[i]->showInfo();
  }

  // Add up the total value of everything
  double total = 0;
  for (int i = 0; i < inventory.size(); i = i + 1) {
    total = total + inventory[i]->getTotalValue();
  }
  cout << "Total Inventory Value: $" << total << "\n\n";
}

// Lets the user add a new book
void addBook(vector<Book *> &inventory) {
  int type;
  string title, extra;
  double price;
  int quantity;

  cout << "\n--- Add Book ---\n";
  cout << "1. Fiction Book\n";
  cout << "2. Textbook\n";
  cout << "Choice: ";
  cin >> type;

  cout << "Enter title: ";
  cin.ignore();        // fixes input bug after cin >>
  getline(cin, title); // getline lets us type spaces

  cout << "Enter price: ";
  cin >> price;

  cout << "Enter quantity: ";
  cin >> quantity;

  // Make a fiction book if they picked 1
  if (type == 1) {
    cout << "Enter author: ";
    cin.ignore();
    getline(cin, extra);
    // 'new' creates the book in memory and returns a pointer
    inventory.push_back(new FictionBook(title, price, quantity, extra));
    cout << "Fiction book added!\n";
  }
  // Make a textbook if they picked 2
  else if (type == 2) {
    cout << "Enter subject: ";
    cin.ignore();
    getline(cin, extra);
    inventory.push_back(new Textbook(title, price, quantity, extra));
    cout << "Textbook added!\n";
  } else {
    cout << "Invalid type.\n";
  }
}

// Lets the user delete a book
void removeBook(vector<Book *> &inventory) {
  // Can't remove if nothing is there
  if (inventory.size() == 0) {
    cout << "Inventory is empty. Nothing to remove.\n";
    return;
  }

  displayInventory(inventory);
  cout << "Enter book number to remove: ";
  int choice;
  cin >> choice;

  // Make sure the choice is valid
  // choice - 1 because vector starts at 0 but we show the user 1,2,3...
  if (choice >= 1 && choice <= inventory.size()) {
    // delete frees the memory so we don't have a memory leak
    // This has to happen BEFORE erase or we lose the pointer
    delete inventory[choice - 1];
    inventory.erase(inventory.begin() + choice - 1);
    cout << "Book removed.\n";
  } else {
    cout << "Invalid book number.\n";
  }
}

int main() {
  vector<Book *> inventory; // this holds all our books
  int choice = 0;

  // Start with 2 books already in the inventory
  inventory.push_back(
      new FictionBook("Harry Potter", 15.99, 5, "J.K. Rowling"));
  inventory.push_back(new Textbook("C++ Primer", 59.99, 3, "Programming"));

  // Keep showing menu until user picks 4 to exit
  while (choice != 4) {
    cout << "\n--- Book Inventory Menu ---\n";
    cout << "1. Display Inventory\n";
    cout << "2. Add Book\n";
    cout << "3. Remove Book\n";
    cout << "4. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
      displayInventory(inventory);
    } else if (choice == 2) {
      addBook(inventory);
    } else if (choice == 3) {
      removeBook(inventory);
    } else if (choice == 4) {
      cout << "Exiting program...\n";
    } else {
      cout << "Invalid choice.\n";
    }
  }

  // Clean up all the memory we allocated with 'new'
  // If we don't do this, we get memory leaks
  for (int i = 0; i < inventory.size(); i = i + 1) {
    delete inventory[i];
  }
  inventory.clear();

  return 0;
}
