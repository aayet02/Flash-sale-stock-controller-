# Flash Sale Stock Controller

A menu-driven C++ console application that manages product stock during a flash sale. It lets you add products, sell them with automatic discount calculation, and restock them, using either the product ID or the product name.

## Features
- Add products with ID, name, price, stock and discount percentage
- Display all products with price, available stock and discount
- Sell a product by ID or by name
- Automatic discount calculation with a full bill (original price, discount, final price, total amount, remaining stock)
- Restock a product by ID or by name
- Input validation (duplicate IDs, invalid quantity, negative values, discount outside 0 to 100, non-numeric input)
- Overloaded functions for ID-based and name-based operations

## Concepts Used
- Classes and objects (`Product`, `StockController`)
- Function overloading (`sellProduct`, `restockProduct`)
- Encapsulation (private `makeSale` function)
- STL `vector`
- Input handling with `cin`, `getline` and stream clearing

## How to Run
Compile:

    g++ main.cpp -o main

Run:

    ./main

## Menu Options
1. Add Product
2. Display Products
3. Sell Product By ID
4. Sell Product By Name
5. Restock Product By ID
6. Restock Product By Name
7. Exit

## Author
Aayet Anwer# Train-Coach-Management-System
