/*
CSC 134
M3HW1 - Gold
Zane Reed
11/4/26

All four questions completed.
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function declarations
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

// QUESTION 1 - Simple Chat Bot
void question1() {

    cout << "\n===== Question 1: Chat Bot =====" << endl;

    string answer;

    cout << "Hello, I'm a C++ program!" << endl;
    cout << "Do you like me? Please type yes or no." << endl;

    cin >> answer;

    if (answer == "yes") {
        cout << "That's great! I'm sure we'll get along." << endl;
    }
    else if (answer == "no") {
        cout << "Well, maybe you'll learn to like me later." << endl;
    }
    else {
        cout << "If you're not sure... that's OK." << endl;
    }

}

// QUESTION 2 - Receipt Calculator
void question2() {

    cout << "\n===== Question 2: Receipt Calculator =====" << endl;

    double mealPrice;
    double tax;
    double tip = 0.00;
    double total;

    int orderType;

    const double TAX_RATE = 0.07;
    const double TIP_RATE = 0.15;

    // Ask for meal price
    cout << "Enter the price of your meal: $";
    cin >> mealPrice;

    // Ask whether dine in or takeaway
    cout << "Enter 1 for dine in or 2 for takeaway: ";
    cin >> orderType;

    // Calculate tax
    tax = mealPrice * TAX_RATE;

    // Add tip only for dine in
    if (orderType == 1) {
        tip = mealPrice * TIP_RATE;
    }
    else if (orderType == 2) {
        tip = 0.00;
    }
    else {
        cout << "Invalid order type. No tip was added." << endl;
    }

    // Calculate final total
    total = mealPrice + tax + tip;

    // Print receipt
    cout << fixed << setprecision(2);

    cout << "\n========== RECEIPT ==========" << endl;
    cout << "Meal Price:  $" << mealPrice << endl;
    cout << "Tax:         $" << tax << endl;
    cout << "Tip:         $" << tip << endl;
    cout << "-----------------------------" << endl;
    cout << "Total Due:   $" << total << endl;
    cout << "=============================" << endl;

}

// QUESTION 3 - Choose Your Own Adventure
void question3() {

    cout << "\n===== Question 3: Choose Your Own Adventure =====" << endl;

    int choice1;
    int choice2;

    cout << "You wake up in a mysterious forest." << endl;
    cout << "You hear something moving in the bushes." << endl;

    cout << "\nWhat do you do?" << endl;
    cout << "1. Investigate the noise." << endl;
    cout << "2. Run toward a nearby cabin." << endl;
    cout << "Enter your choice: ";

    cin >> choice1;

    if (choice1 == 1) {

        cout << "\nYou walk toward the bushes..." << endl;
        cout << "A giant bear jumps out!" << endl;
        cout << "GAME OVER! You didn't make it." << endl;

    }

    else if (choice1 == 2) {

        cout << "\nYou make it safely to the cabin." << endl;
        cout << "Inside, you find a locked treasure chest." << endl;

        cout << "\nWhat do you do?" << endl;
        cout << "1. Try to break open the chest." << endl;
        cout << "2. Search the room for a key." << endl;
        cout << "Enter your choice: ";

        cin >> choice2;

        if (choice2 == 1) {

            cout << "\nYou break the chest open!" << endl;
            cout << "Unfortunately, it was trapped!" << endl;
            cout << "DEFEAT! Better luck next time." << endl;

        }

        else if (choice2 == 2) {

            cout << "\nYou find a key hidden under the table." << endl;
            cout << "You unlock the treasure chest." << endl;
            cout << "Inside is a mountain of gold!" << endl;
            cout << "VICTORY! You win!" << endl;

        }

        else {
            cout << "Invalid choice. The adventure ends." << endl;
        }

    }

    else {
        cout << "Invalid choice. The adventure ends." << endl;
    }

}

// QUESTION 4 - Math Practice
void question4() {

    cout << "\n===== Question 4: Math Practice =====" << endl;

    int number1;
    int number2;
    int userAnswer;
    int correctAnswer;

    // Generate random numbers from 0 through 9
    number1 = rand() % 10;
    number2 = rand() % 10;

    // Calculate the correct answer
    correctAnswer = number1 + number2;

    // Ask the math question
    cout << "What is " << number1 << " plus " << number2 << "?" << endl;
    cin >> userAnswer;

    // Check the user's answer
    if (userAnswer == correctAnswer) {
        cout << "Correct! Great job!" << endl;
    }
    else {
        cout << "Incorrect." << endl;
        cout << "The correct answer was " << correctAnswer << "." << endl;
    }

}