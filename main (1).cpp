#include <iostream>  // For input and output functions
using namespace std;

int main() {
    // Constants for cost per liter, profit per carton, and liters required per carton
    const double costPerLiter = 0.25;  // RM 0.25 per liter production cost
    const double profitPerCarton = 0.50;  // RM 0.50 profit per carton sold
    const int litersPerCarton = 4;  // Each carton holds 4 liters of milk

    // Variable to store the total amount of milk produced in liters
    double totalMilk;

    // Prompt the user to enter the total milk production and read the input
    cout << "Enter the total amount of milk produced (in liters): ";
    cin >> totalMilk;

    // Calculate the number of cartons needed:
    // Use static_cast<int> to convert the division result to an integer
    // Add 1 if there is any remainder to ensure all milk fits into cartons
    int numCartons = static_cast<int>(totalMilk / litersPerCarton) + 
                     (totalMilk > 0 && ((int)totalMilk % litersPerCarton != 0) ? 1 : 0);

    // Calculate the total production cost based on the amount of milk
    double cost = totalMilk * costPerLiter;

    // Calculate the total profit based on the number of cartons
    double profit = numCartons * profitPerCarton;

    // Display the total milk produced
    cout << "\nTotal milk produced: " << totalMilk << " liters" << endl;

    // Display the number of cartons required
    cout << "Cartons needed: " << numCartons << endl;

    // Display the total production cost
    cout << "Production Cost: RM " << cost << endl;

    // Display the total profit
    cout << "Profit: RM " << profit << endl;

    return 0;  // Indicate that the program finished successfully
}