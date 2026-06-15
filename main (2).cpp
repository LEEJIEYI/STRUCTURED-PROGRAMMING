#include <iostream>  // For input and output functions
using namespace std;

int main() {
    // Declare variables to store original price, markup percentage, and tax rate
    double originalPrice, markupPercent, taxRate;

    // Prompt the user to enter the original price and read input
    cout << "Enter the original price of the item: ";
    cin >> originalPrice;

    // Prompt the user to enter the markup percentage and read input
    cout << "Enter the mark-up percentage: ";
    cin >> markupPercent;

    // Prompt the user to enter the sales tax rate and read input
    cout << "Enter the sales tax rate: ";
    cin >> taxRate;

    // Calculate the selling price by adding the markup to the original price
    double sellingPrice = originalPrice + (originalPrice * markupPercent / 100);

    // Calculate the sales tax amount based on the selling price
    double salesTax = sellingPrice * (taxRate / 100);

    // Calculate the final price by adding the sales tax to the selling price
    double finalPrice = sellingPrice + salesTax;

    // Display the original price
    cout << "\nOriginal Price: $" << originalPrice << endl;

    // Display the markup percentage
    cout << "Mark-Up Percentage: " << markupPercent << "%" << endl;

    // Display the calculated selling price
    cout << "Selling Price: $" << sellingPrice << endl;

    // Display the sales tax rate
    cout << "Sales Tax Rate: " << taxRate << "%" << endl;

    // Display the calculated sales tax amount
    cout << "Sales Tax Amount: $" << salesTax << endl;

    // Display the final price after adding the sales tax
    cout << "Final Price: $" << finalPrice << endl;

    return 0;  // Indicate that the program finished successfully
}