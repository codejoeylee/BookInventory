#include "FictionBook.h"

// : Book(t, p, q) means we call the parent constructor first
FictionBook::FictionBook(string t, double p, int q, string a) : Book(t, p, q) {
  author = a; // Variable assignment
}

// This is the custom version for fiction books
// When we call showInfo on a FictionBook, this runs instead of the Book version
void FictionBook::showInfo() {
  cout << "Fiction: " << title << " by " << author; // Expression
  cout << " | $" << price << " | Qty: " << quantity << endl;
}
