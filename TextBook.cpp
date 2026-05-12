#include "TextBook.h"

// Call parent constructor, then set subject
Textbook::Textbook(string t, double p, int q, string s) : Book(t, p, q) {
  subject = s; // Variable assignment
}

// Prints textbook info with subject
void Textbook::showInfo() {
  cout << "Textbook: " << title << " | Subject: " << subject; // Expression
  cout << " | $" << price << " | Qty: " << quantity << endl;
}
