/*
CSC 134
M6T1 - Loops and arrays
reedz
11/9/26
first try: no arrays
*/

#include <iostream>
using namespace std;

//functions declaration
void method1();
void method2();

// main
int main() {

    method1();
    method2();

    return 0;
}

void method1() {
    string item = "pokemon";
    cout << "Count how many " << item << " were seen each day" << endl;
    // count for 5 days
    const int SIZE = 5;
    int counts [SIZE];
    int total = 0;
    for (int i=0; i < SIZE; i++) {
        cout << "Day " << i+1 << ": ";
        cin >> counts[i];
        total += counts[i];
    }
    cout << "Total " << item << " seen: " << total << endl;
    int average = (double) total / SIZE;
    cout << "Average per day: " << average << endl;
}

void method2() {
        string item = "pokemon";
    cout << "Count how many " << item << " were seen each day" << endl;
    // count for 5 days
    const int SIZE = 5;
    int total = 0;
    int today;
    double average = 0;
    for (int i=0; i < SIZE; i++) {
        cout << "Day " << i << ": ";
        cin >> today;
        total += today;
    }
    cout << "Total " << item << " seen: " << total << endl;
    average = (double) total / SIZE;
    cout << "Average per day: " << average << endl;
}