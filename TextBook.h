#ifndef TextBook_h
#define TextBook_h

#include "Book.h"
#include <stdio.h>

// Textbook is also a Book, but it has a subject instead of an author
class Textbook : public Book {
private:
  string subject; // like "Math" or "Programming"

public:
  Textbook(string t, double p, int q, string s);

  // Override virtual function from Book
  // Own version of showInfo for textbooks
  void showInfo();
};

#endif