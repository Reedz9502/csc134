/*
CSC 134
M2HW1 - Gold
Zane Reed
11/4/26

HOW TO USE:
- All four questions are completed.
- Uncomment the functions in main to run them.
*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// List extra functions above main
// Write the full version below main
void question1();
void question2();
void question3();
void question4();

int main() {

    // Run all four questions
    question1();
    question2();
    question3();
    question4();

    return 0;
}

// QUESTION 1 - Banking Transactions
void question1() {

    cout << "\n===== Question 1: Banking Transactions =====" << endl;

    string name;
    int accountNumber = 1342026;

    double startingBalance;
    double deposit;
    double withdrawal;
    double finalBalance;

    // Get account holder's name
    cout << "Enter account holder's name: ";
    getline(cin, name);

    // Get starting balance
    cout << "Enter starting account balance: $";
    cin >> startingBalance;

    // Get deposit
    cout << "Enter deposit amount: $";
    cin >> deposit;

    // Get withdrawal
    cout << "Enter withdrawal amount: $";
    cin >> withdrawal;

    // Calculate final balance
    finalBalance = startingBalance + deposit - withdrawal;

    // Display account information
    cout << fixed << setprecision(2);

    cout << "\nAccount Information" << endl;
    cout << "Name: " << name << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Final Balance: $" << finalBalance << endl;

    cin.ignore(1000, '\n');
}

// QUESTION 2 - General Crates
void question2() {

    cout << "\n===== Question 2: General Crates =====" << endl;

    // Updated storage costs
    const double COST = 0.30;
    const double CHARGE = 0.52;

    double length;
    double width;
    double height;
    double volume;
    double totalCost;
    double customerCharge;
    double profit;

    // Get crate dimensions
    cout << "Enter crate length in feet: ";
    cin >> length;

    cout << "Enter crate width in feet: ";
    cin >> width;

    cout << "Enter crate height in feet: ";
    cin >> height;

    // Calculate volume
    volume = length * width * height;

    // Calculate costs and profit
    totalCost = volume * COST;
    customerCharge = volume * CHARGE;
    profit = customerCharge - totalCost;

    // Display results
    cout << fixed << setprecision(2);

    cout << "\nCrate Information" << endl;
    cout << "Volume: " << volume << " cubic feet" << endl;
    cout << "Storage Cost: $" << totalCost << endl;
    cout << "Customer Charge: $" << customerCharge << endl;
    cout << "Profit: $" << profit << endl;

}

// QUESTION 3 - Pizza Party
void question3() {

    cout << "\n===== Question 3: Pizza Party =====" << endl;

    int pizzas;
    int slicesPerPizza;
    int visitors;

    int totalSlices;
    int slicesEaten;
    int leftovers;

    // Ask for pizza information
    cout << "How many pizzas did you order? ";
    cin >> pizzas;

    cout << "How many slices per pizza? ";
    cin >> slicesPerPizza;

    cout << "How many visitors are coming? ";
    cin >> visitors;

    // Calculate total slices
    totalSlices = pizzas * slicesPerPizza;

    // Each visitor gets 3 slices
    slicesEaten = visitors * 3;

    // Calculate leftover slices
    leftovers = totalSlices - slicesEaten;

    // Display results
    cout << "\nPizza Party Results" << endl;
    cout << "Total slices: " << totalSlices << endl;
    cout << "Slices eaten: " << slicesEaten << endl;
    cout << "Leftover slices: " << leftovers << endl;

}

// QUESTION 4 - FTCC Cheering Program
void question4() {

    cout << "\n===== Question 4: FTCC Cheering Program =====" << endl;

    // Required string variables
    string letsGo = "Let's go ";
    string school = "FTCC";
    string team = "Trojans";
    string cheerOne;
    string cheerTwo;

    // Build cheers using string concatenation
    cheerOne = letsGo + school;
    cheerTwo = letsGo + team;

    // Display cheers using only string variables
    cout << cheerOne << endl;
    cout << cheerOne << endl;
    cout << cheerOne << endl;
    cout << cheerTwo << endl;

}