
#include "GroceryTracker.h"
#include <fstream>
#include <iomanip>

// Reads grocery items from the input text file.
void GroceryTracker::LoadItems(const string& fileName) {
    ifstream inputFile(fileName);
    string item;

    // Check whether the input file opened successfully.
    if (!inputFile.is_open()) {
        cout << "Error: Unable to open input file." << endl;
        return;
    }

    // Count each grocery item as it is read.
    itemFrequencies.clear();

    while (inputFile >> item) {
        itemFrequencies[item]++;
    }

    inputFile.close();
}

// Searches for an item and returns its purchase frequency.
int GroceryTracker::SearchItem(const string& itemName) const {
    auto found = itemFrequencies.find(itemName);

    if (found != itemFrequencies.end()) {
        return found->second;
    }

    return 0;
}

// Displays every grocery item and its frequency.
void GroceryTracker::PrintFrequencies() const {
    cout << "\nGrocery Item Frequencies" << endl;
    cout << "------------------------" << endl;

    for (const auto& item : itemFrequencies) {
        cout << left << setw(15) << item.first
            << item.second << endl;
    }
}

// Displays a histogram using asterisks.
void GroceryTracker::PrintHistogram() const {
    cout << "\nGrocery Item Histogram" << endl;
    cout << "----------------------" << endl;

    for (const auto& item : itemFrequencies) {
        cout << left << setw(15) << item.first;

        for (int i = 0; i < item.second; i++) {
            cout << "*";
        }

        cout << endl;
    }
}

// Saves grocery item frequencies to the backup file.
void GroceryTracker::SaveFrequencies(const string& fileName) const {
    ofstream outputFile(fileName);

    if (!outputFile.is_open()) {
        cout << "Error: Unable to create backup file." << endl;
        return;
    }

    for (const auto& item : itemFrequencies) {
        outputFile << item.first << " "
            << item.second << endl;
    }

    outputFile.close();
}
