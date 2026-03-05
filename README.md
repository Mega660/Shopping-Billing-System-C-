# Shopping & Billing System (C++)

A console-based Shopping and Billing System built in C++** that allows users to manage a product catalog, add items to a shopping cart, and generate a customer invoice during checkout.

This project demonstrates Object-Oriented Programming, file handling, and a simple billing workflow** in C++.


# Project Overview

The Shopping & Billing System simulates a basic retail store system where:

* Products can be added to a catalog
* Customers can add items to a shopping cart
* The system calculates totals
* An invoice is generated during checkout

All products are saved to a file (`products.txt`) so that the data persists even after closing the program.

# Features

Add products to catalog
View product catalog
Add products to shopping cart
Check stock availability
Reduce stock after purchase
View shopping cart
Generate customer invoice
File storage for product data

# Technologies Used

* C++
* Object-Oriented Programming
* STL Vector
* File Handling (`fstream`)
* String Streams (`sstream`)
* Formatted Output (`iomanip`)

# Project Structure

Shopping-Billing-System/
│
├── main.cpp
├── products.txt
└── README.md

#  How to Run

### Compile the program

g++ main.cpp -o shopping_system

###  Run the program
./shopping_system

# Program Menu

=== SHOPPING / BILLING SYSTEM ===

1. Add Product to Catalog
2. View Products
3. Add to Cart
4. View Cart
5. Checkout
6. Exit

# Example Invoice Output

--- Invoice for John Doe ---

Laptop x 1 = $1200.00
Mouse x 2 = $30.00

Total Bill: $1230.00

# Data Storage

Products are stored in:
products.txt

Example format:

P001,Laptop,1200.00,10
P002,Mouse,15.50,50
P003,Keyboard,40.00,25

#  Concepts Practiced

* Classes and objects
* File reading and writing
* Vectors and dynamic data storage
* Cart and billing logic
* Menu-driven applications

#  Future Improvements

*  Search products by ID
*  Remove items from cart
*  Apply discounts
*  Save invoices to file
*  Daily sales report
*  GUI version (Qt or C++ GUI framework)

# 👨‍💻 Author
Amenyo Richard

Computer Science Student
UI/UX Designer | Front-End Developer | Software Developer
