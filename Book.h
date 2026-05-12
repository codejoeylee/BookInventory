#ifndef Book_h
#define Book_h

#include <iostream>
#include <string>
using namespace std;

// Base class for all book types. This demonstrates inheritance and
// polymorphism. This is the parent class for all books. FictionBook and
// Textbook will use this.
class Book {
protected:
  string title; // Variable - book name
  double price; // Variable - how many one book costs
  int quantity; // Variable - how many we have in stock

public:
  // Constructor - initializes a Book object
  // Sets up a new book with title, price, and quantity
  Book(string t, double p, int q);

  // Virtual destructor - This is needed when we use inheritance. If we delete a
  // child class through a Book pointer, this makes sure the right destructor
  // runs.
  virtual ~Book() {}

  // Virtual function - Virtual means child classes can make their own version
  // of this. This is the main thing for the inheritance requirement.
  virtual void showInfo();

  // Normal functions to just return price * quantity
  double getTotalValue();

  string getTitle();
};

#endif