# Overview

To strengthen my understanding of object-oriented programming and manual memory management in C++, I developed a console-based Book Inventory System. This project was designed to deepen my skills with core C++ concepts that differ from higher-level languages I’ve used previously, such as pointers, inheritance, and polymorphism.

I wrote this software to demonstrate the C++ language fundamentals required for the module: variables, expressions, conditionals, loops, functions, classes, STL containers, inheritance with virtual functions, and dynamic memory using `new`/`delete`. The program simulates a basic inventory used by a bookstore to track different types of books, add new stock, remove items, and calculate total inventory value.

My purpose for writing this software was to gain hands-on experience with C++ syntax and features not present in JavaScript, specifically manual memory management and polymorphic behavior through virtual functions. This builds a foundation for future embedded systems or performance-critical application development.

[Software Demo Video](https://youtu.be/CmG6mEQ3ZNw?si=KnSQCv--5LLmS21I)

# Development Environment

To develop this software I used Visual Studio Code as my IDE with the C/C++ extension by Microsoft for IntelliSense and debugging. The code was compiled using g++ with the C++17 standard on Windows 11.

The programming language used is C++. I used the Standard Template Library (STL), specifically `std::vector` to store dynamic lists of book pointers. No external libraries were required. All compilation was done via command line: `g++ *.cpp -std=c++17 -o BOOKINVENTORY`

# Useful Websites

- [C++ Reference - cplusplus.com](https://cplusplus.com/)
- [Microsoft C++ Language Reference](https://learn.microsoft.com/en-us/cpp/cpp/)
- [GeeksforGeeks - Virtual Functions in C++](https://www.geeksforgeeks.org/virtual-functions-cpp/)
- [Neso Academy](https://www.youtube.com/@nesoacademy)

# Future Work

- Add file persistence using fstream to read/write inventory to a CSV file, allowing data to be saved between program sessions
- Implement a search feature to find books by title, author, or ISBN using STL algorithms like std::find_if
- Add input validation and exception handling to prevent crashes from invalid user input like negative prices or non-numeric entries
