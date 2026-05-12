#include "Book.h"

// Constructor just saves the values we pass in
Book::Book(string t, double p, int q) {
  title = t;    // Variable assignment
  price = p;    // Variable assignment
  quantity = q; // Variable assignment
}

// This is the default way to show a book if the child class doesn't override it
void Book::showInfo() {
  // Expressions: price, quantity used here
  cout << title << " | $" << price << " | Qty: " << quantity;
}

// Calculates total value of this book type in inventory
double Book::getTotalValue() { return price * quantity; }

string Book::getTitle() { return title; }
