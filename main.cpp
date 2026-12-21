
#include <iostream>
#include <string>
#include "GroceryTracker.h"

using namespace std;

int main() {

    // Create the grocery tracker object.
    GroceryTracker tracker;

    // Load grocery purchases from the input file.
    tracker.LoadItems("CS210_Project_Three_Input_File.txt");

    // Create the backup file when the program starts.
    tracker.SaveFrequencies("frequency.dat");

    int choice = 0;
    string itemName;

    // Display the menu until the user chooses to exit.
    while (choice != 4) {

        cout << "\n================================" << endl;
        cout << "       THE CORNER GROCER" << endl;
        cout << "================================" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Display item frequencies" << endl;
        cout << "3. Display item histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "================================" << endl;
        cout << "Enter your choice: ";

        // Validate that the user enters a number.
        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
            continue;
        }

        // Process the user's menu selection.
        switch (choice) {

        case 1:
            cout << "Enter the item you are looking for: ";
            cin >> itemName;

            cout << itemName << " was purchased "
                << tracker.SearchItem(itemName)
                << " time(s)." << endl;
            break;

        case 2:
            tracker.PrintFrequencies();
            break;

        case 3:
            tracker.PrintHistogram();
            break;

        case 4:
            cout << "Thank you for using Corner Grocer!" << endl;
            break;

        default:
            cout << "Invalid selection. Please choose 1-4." << endl;
            break;
        }
    }

    return 0;
}
