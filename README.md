# Mini Supermarket System

A simple, menu-driven C++ console application for managing a mini supermarket, browsing available products, purchasing items with quantities, and calculating the final bill with tier-based and bulk discounts.

## Project Overview

This project was developed as part of the course project at **Innovation University – Faculty of Computers and Information Technology**. It demonstrates core C++ programming concepts including:

- Input/output operations (`cin`, `cout`, and `<iomanip>` formatting)
- Constants, meaningful variable names, and appropriate data types (`int`, `double`, `string`)
- `do-while` and `for` loops for menus and repeated operations
- `switch` statements for menu and product selection
- `if / else if / else`, logical operators (`&&`, `||`), and nested `if` conditions for discount calculation
- Input validation handling non-numeric inputs and out-of-range values

## Features

1. **Display Products:** Shows available items (`Milk`, `Bread`, `Rice`, `Sugar`, `Oil`) and their prices in EGP.
2. **Buy Products:** Lets the user select multiple products and quantities with input validation.
3. **Calculate Bill:** Prints a formatted receipt with item totals, subtotal, discount rate (including a nested `if` bulk bonus when the bill is `>= 500` EGP and total units are `>= 10`), discount amount, final amount, and status message.
4. **Exit:** Exits the program cleanly with a farewell message.

## How to Run the Program

### Using g++ (Terminal / Command Prompt)
1. Save the source code as `main.cpp`.
2. Compile the program:
   ```bash```
   g++ main.cpp -o supermarket
   3. Run the executable:
   ```cmd```
   supermarket.exe
   team members
   malak morsy   id:26030365  menu & input validation
   hanin mahmoud id:26030336  product selection & loops
   roaa ezzat    id:26030308  bill & discount logic
