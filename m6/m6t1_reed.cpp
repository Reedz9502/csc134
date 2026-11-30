
/*
CSC 134
M6T1 - Basic Arrays
norrisa
11/30/26

Part 1: Count cars without arrays.
Part 2: Count cars using arrays.
*/

#include <iostream>
#include <string>
using namespace std;

// Function Declarations
void part1();
void part2();

// Main
int main()
{
    cout << "PART 1 - No Arrays" << endl;
    part1();

    cout << "\nPART 2 - Using Arrays" << endl;
    part2();

    return 0;
}

// PART 1 - No Arrays
void part1()
{
    cout << "\nEnter the number of cars that pass each day." << endl;

    const int SIZE = 5;

    int count = 0;
    int cars_today;
    int cars_total = 0;
    double cars_avg = 0.0;

    string days[SIZE] = {
        "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday"
    };

    while (count < SIZE)
    {
        cout << days[count] << ": ";
        cin >> cars_today;

        cars_total += cars_today;

        count++;
    }

    cars_avg = (double)cars_total / SIZE;

    cout << "\nTotal cars for the week = "
         << cars_total << endl;

    cout << "Average cars per day = "
         << cars_avg << endl;
}

// PART 2 - Using Arrays
void part2()
{
    cout << "\nEnter the number of cars that pass each day." << endl;

    const int SIZE = 5;

    string days[SIZE] = {
        "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday"
    };

    int cars[SIZE];

    int cars_total = 0;
    double cars_avg = 0.0;

    // Get the number of cars for each day
    for (int i = 0; i < SIZE; i++)
    {
        cout << days[i] << ": ";
        cin >> cars[i];
    }

    // Display weekly data
    cout << "\nDay\t\tCars" << endl;
    cout << "------------------------" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << days[i] << "\t" << cars[i] << endl;

        cars_total += cars[i];
    }

    // Calculate total and average
    cars_avg = (double)cars_total / SIZE;

    cout << "\nTotal cars for the week = "
         << cars_total << endl;

    cout << "Average cars per day = "
         << cars_avg << endl;

    // ASCII Bar Chart
    cout << "\nWEEKLY CAR COUNT BAR CHART" << endl;
    cout << "--------------------------" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << days[i] << ": ";

        for (int j = 0; j < cars[i]; j += 10)
        {
            cout << "*";
        }

        cout << " (" << cars[i] << ")" << endl;
    }
}
