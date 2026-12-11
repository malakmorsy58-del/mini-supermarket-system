#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    int choice;
    int productChoice;
    int quantity;
    int numberOfProducts;

    const double MILK_PRICE = 30;
    const double BREAD_PRICE = 10;
    const double RICE_PRICE = 50;
    const double SUGAR_PRICE = 35;
    const double OIL_PRICE = 65;

    const int MAX_ITEMS = 1000;

    string productNames[MAX_ITEMS];
    int quantities[MAX_ITEMS];
    double itemPrices[MAX_ITEMS];
    double itemTotals[MAX_ITEMS];

    int itemCount = 0;

    double price;
    double totalBill = 0;
    double discount = 0;
    double finalBill = 0;

    cout << fixed << setprecision(2);

    cout << "==================================" << endl;
    cout << "     MINI SUPERMARKET SYSTEM" << endl;
    cout << "==================================" << endl;
    cout << "Welcome to our Supermarket!" << endl;

    do
    {
        cout << "\n========== MAIN MENU ==========" << endl;
        cout << "1. Display Products" << endl;
        cout << "2. Buy Products" << endl;
        cout << "3. Calculate Bill" << endl;
        cout << "4. Exit" << endl;

        do
        {
            cout << "\nEnter your choice: ";
            cin >> choice;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                choice = 0;
                cout << "Invalid input! Enter a number." << endl;
            }
            else if (choice < 1 || choice > 4)
            {
                cout << "Invalid choice! Enter from 1 to 4." << endl;
            }

        } while (choice < 1 || choice > 4);

        switch (choice)
        {
        case 1:

            cout << "\n===== AVAILABLE PRODUCTS =====" << endl;
            cout << "1. Milk       - " << MILK_PRICE << " EGP" << endl;
            cout << "2. Bread      - " << BREAD_PRICE << " EGP" << endl;
            cout << "3. Rice       - " << RICE_PRICE << " EGP" << endl;
            cout << "4. Sugar      - " << SUGAR_PRICE << " EGP" << endl;
            cout << "5. Oil        - " << OIL_PRICE << " EGP" << endl;

            break;

        case 2:

            do
            {
                cout << "\nHow many products do you want to buy? ";
                cin >> numberOfProducts;

                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    numberOfProducts = 0;
                    cout << "Please enter a number!" << endl;
                }
                else if (numberOfProducts < 1 || numberOfProducts > 5)
                {
                    cout << "Enter a number from 1 to 5." << endl;
                }

            } while (numberOfProducts < 1 || numberOfProducts > 5);

            for (int i = 1; i <= numberOfProducts; i++)
            {
                if (itemCount >= MAX_ITEMS)
                {
                    cout << "Maximum items reached!" << endl;
                    break;
                }

                cout << "\nProduct " << i << endl;

                do
                {
                    cout << "Enter product number (1-5): ";
                    cin >> productChoice;

                    if (cin.fail())
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        productChoice = 0;
                        cout << "Please enter a number!" << endl;
                    }
                    else if (productChoice < 1 || productChoice > 5)
                    {
                        cout << "Invalid product! Try again." << endl;
                    }

                } while (productChoice < 1 || productChoice > 5);

                switch (productChoice)
                {
                case 1:
                    price = MILK_PRICE;
                    productNames[itemCount] = "Milk";
                    break;

                case 2:
                    price = BREAD_PRICE;
                    productNames[itemCount] = "Bread";
                    break;

                case 3:
                    price = RICE_PRICE;
                    productNames[itemCount] = "Rice";
                    break;

                case 4:
                    price = SUGAR_PRICE;
                    productNames[itemCount] = "Sugar";
                    break;

                case 5:
                    price = OIL_PRICE;
                    productNames[itemCount] = "Oil";
                    break;

                default:
                    price = 0;
                    productNames[itemCount] = "Unknown";
                    cout << "Invalid product!" << endl;
                    break;
                }

                do
                {
                    cout << "Enter quantity (1-100): ";
                    cin >> quantity;

                    if (cin.fail())
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        quantity = 0;
                        cout << "Please enter a number!" << endl;
                    }
                    else if (quantity < 1 || quantity > 100)
                    {
                        cout << "Invalid quantity! Try again." << endl;
                    }

                } while (quantity < 1 || quantity > 100);

                quantities[itemCount] = quantity;
                itemPrices[itemCount] = price;

                itemTotals[itemCount] = price * quantity;

                cout << "Item Total: "
                     << itemTotals[itemCount] << " EGP" << endl;

                totalBill += itemTotals[itemCount];

                itemCount++;

                cout << "Product added successfully!" << endl;
            }

            break;

        case 3:

            cout << "\n==================================" << endl;
            cout << "          SUPERMARKET RECEIPT" << endl;
            cout << "==================================" << endl;

            if (totalBill > 0)
            {
                int totalUnits = 0;

                cout << "\nPurchased Products:" << endl;
                cout << "----------------------------------" << endl;

                for (int i = 0; i < itemCount; i++)
                {
                    cout << "Product: " << productNames[i] << endl;
                    cout << "Quantity: " << quantities[i] << endl;
                    cout << "Unit Price: " << itemPrices[i] << " EGP" << endl;
                    cout << "Item Total: " << itemTotals[i] << " EGP" << endl;
                    cout << "----------------------------------" << endl;
                    totalUnits += quantities[i];
                }

                cout << "\nTotal Before Discount: "
                     << totalBill << " EGP" << endl;

                discount = 0;

                if (totalBill >= 500)
                {
                    // Nested if: extra 2% bulk discount if total units >= 10
                    if (totalUnits >= 10)
                    {
                        discount = totalBill * 0.12;
                        cout << "Discount Rate: 12% (10% + 2% Bulk Bonus)" << endl;
                    }
                    else
                    {
                        discount = totalBill * 0.10;
                        cout << "Discount Rate: 10%" << endl;
                    }
                }
                else if (totalBill >= 200 && totalBill < 500)
                {
                    discount = totalBill * 0.05;
                    cout << "Discount Rate: 5%" << endl;
                }
                else
                {
                    cout << "Discount Rate: 0%" << endl;
                }

                finalBill = totalBill - discount;

                cout << "Discount Amount: "
                     << discount << " EGP" << endl;

                cout << "----------------------------------" << endl;

                cout << "FINAL AMOUNT: "
                     << finalBill << " EGP" << endl;

                cout << "==================================" << endl;
                cout << "Bill Status: Successfully Calculated!" << endl;
                cout << "Thank you for shopping with us!" << endl;
            }
            else
            {
                cout << "No products purchased yet!" << endl;
            }

            break;

        case 4:

            cout << "\nThank you for visiting us!" << endl;
            cout << "Have a nice day!" << endl;

            break;

        default:

            cout << "Invalid choice!" << endl;
            break;
        }

    } while (choice != 4);

    return 0;
}
