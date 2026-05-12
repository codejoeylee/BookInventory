#ifndef FictionBook_h
#define FictionBook_h

#include <stdio.h>

#include "Book.h"

// FictionBook is a type of Book, so it inherits from Book
// It has everything Book has, plus an author
class FictionBook : public Book {
private:
  string author; // only fiction books need an author

public:
  FictionBook(string t, double p, int q, string a);

  // Overriding virtual function from Book
  // This replaces the Book version of showInfo so we can print the author too
  void showInfo();
};

#endif