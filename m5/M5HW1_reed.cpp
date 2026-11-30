
/*
    Name: Zane Reed
    Class: CSC 134
    Assignment: M5HW1
    Tier Attempting: Gold

    This program contains Questions 1-5 in separate functions.
    The main function contains a menu to select each question.
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

// Function prototypes
void question1();
void question2();
void question3();
void question4();
void question5();

// Helper functions for getting valid numeric input
double getDouble(string prompt)
{
    double value;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            return value;
        }
        else
        {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int getInt(string prompt)
{
    int value;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            return value;
        }
        else
        {
            cout << "Invalid input. Please enter a whole number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}


// QUESTION 1: Average Rainfall
void question1()
{
    cout << "\n--- Question 1: Average Rainfall ---\n";

    string month1, month2, month3;
    double rain1, rain2, rain3;
    double average;

    cout << "Enter month: ";
    cin >> month1;

    rain1 = getDouble("Enter rainfall for " + month1 + ": ");

    cout << "Enter month: ";
    cin >> month2;

    rain2 = getDouble("Enter rainfall for " + month2 + ": ");

    cout << "Enter month: ";
    cin >> month3;

    rain3 = getDouble("Enter rainfall for " + month3 + ": ");

    average = (rain1 + rain2 + rain3) / 3.0;

    cout << fixed << setprecision(2);

    cout << "\nThe average rainfall for "
         << month1 << ", "
         << month2 << ", and "
         << month3 << " is "
         << average << " inches.\n";

    cout.unsetf(ios::fixed);
    cout << setprecision(6);
}


// QUESTION 2: Volume of a Block
void question2()
{
    cout << "\n--- Question 2: Block Volume ---\n";

    double width, length, height;
    double volume;

    do
    {
        width = getDouble("Enter the width: ");

        if (width <= 0)
        {
            cout << "Width must be greater than zero.\n";
        }

    } while (width <= 0);

    do
    {
        length = getDouble("Enter the length: ");

        if (length <= 0)
        {
            cout << "Length must be greater than zero.\n";
        }

    } while (length <= 0);

    do
    {
        height = getDouble("Enter the height: ");

        if (height <= 0)
        {
            cout << "Height must be greater than zero.\n";
        }

    } while (height <= 0);

    volume = width * length * height;

    cout << "The volume of the block is: "
         << volume << endl;
}


// QUESTION 3: Roman Numeral Converter
void question3()
{
    cout << "\n--- Question 3: Roman Numeral Converter ---\n";

    int number;

    do
    {
        number = getInt("Enter a number (1 - 10): ");

        if (number < 1 || number > 10)
        {
            cout << "Please enter a number between 1 and 10.\n";
        }

    } while (number < 1 || number > 10);

    cout << "The Roman numeral version of "
         << number << " is ";

    switch (number)
    {
        case 1:
            cout << "I";
            break;

        case 2:
            cout << "II";
            break;

        case 3:
            cout << "III";
            break;

        case 4:
            cout << "IV";
            break;

        case 5:
            cout << "V";
            break;

        case 6:
            cout << "VI";
            break;

        case 7:
            cout << "VII";
            break;

        case 8:
            cout << "VIII";
            break;

        case 9:
            cout << "IX";
            break;

        case 10:
            cout << "X";
            break;
    }

    cout << endl;
}


// QUESTION 4: Geometry Calculator
void question4()
{
    cout << "\n--- Question 4: Geometry Calculator ---\n";

    int choice;

    cout << "\nGeometry Calculator\n\n";
    cout << "1. Calculate the area of a Circle\n";
    cout << "2. Calculate the area of a Rectangle\n";
    cout << "3. Calculate the area of a Triangle\n";
    cout << "4. Quit\n\n";

    choice = getInt("Enter your choice (1-4): ");

    if (choice == 1)
    {
        double radius;
        double area;

        do
        {
            radius = getDouble("Enter the circle's radius: ");

            if (radius < 0)
            {
                cout << "The radius cannot be less than zero.\n";
            }

        } while (radius < 0);

        area = 3.14159 * radius * radius;

        cout << "The area is " << area << endl;
    }

    else if (choice == 2)
    {
        double length, width;
        double area;

        do
        {
            length = getDouble("Enter the rectangle's length: ");

            if (length < 0)
            {
                cout << "Length cannot be negative.\n";
            }

        } while (length < 0);

        do
        {
            width = getDouble("Enter the rectangle's width: ");

            if (width < 0)
            {
                cout << "Width cannot be negative.\n";
            }

        } while (width < 0);

        area = length * width;

        cout << "The area is " << area << endl;
    }

    else if (choice == 3)
    {
        double base, height;
        double area;

        do
        {
            base = getDouble("Enter the triangle's base: ");

            if (base < 0)
            {
                cout << "Only enter positive values for base and height.\n";
            }

        } while (base < 0);

        do
        {
            height = getDouble("Enter the triangle's height: ");

            if (height < 0)
            {
                cout << "Only enter positive values for base and height.\n";
            }

        } while (height < 0);

        area = base * height * 0.5;

        cout << "The area is " << area << endl;
    }

    else if (choice == 4)
    {
        cout << "Returning to the main menu.\n";
    }

    else
    {
        cout << "The valid choices are 1 through 4. "
             << "Run the program again and select one of those.\n";
    }
}


// QUESTION 5: Distance Traveled
void question5()
{
    cout << "\n--- Question 5: Distance Traveled ---\n";

    double speed;
    int hours;
    double distance;

    do
    {
        speed = getDouble("What is the speed of the vehicle in mph? ");

        if (speed < 0)
        {
            cout << "Speed cannot be negative.\n";
        }

    } while (speed < 0);

    do
    {
        hours = getInt("How many hours has it traveled? ");

        if (hours < 1)
        {
            cout << "Time traveled must be at least 1 hour.\n";
        }

    } while (hours < 1);

    cout << "\nHour\tDistance Traveled\n";
    cout << "-----------------------------\n";

    for (int i = 1; i <= hours; i++)
    {
        distance = speed * i;

        cout << i << "\t" << distance << endl;
    }
}


// MAIN PROGRAM: QUESTION 6
int main()
{
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << "       CSC 134 MAIN MENU\n";
        cout << "================================\n";

        cout << "1. Average Rainfall\n";
        cout << "2. Block Volume\n";
        cout << "3. Roman Numeral Converter\n";
        cout << "4. Geometry Calculator\n";
        cout << "5. Distance Traveled\n";
        cout << "6. Exit\n";

        cout << "================================\n";

        choice = getInt("Enter your choice (1-6): ");

        switch (choice)
        {
            case 1:
                question1();
                break;

            case 2:
                question2();
                break;

            case 3:
                question3();
                break;

            case 4:
                question4();
                break;

            case 5:
                question5();
                break;

            case 6:
                cout << "\nThank you for using the program. Goodbye!\n";
                break;

            default:
                cout << "\nInvalid choice. Please select a number from 1 to 6.\n";
        }

    } while (choice != 6);

    return 0;
}
