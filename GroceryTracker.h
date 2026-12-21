#pragma once

#include <iostream>
#include <string>
#include <map>

using namespace std;

// GroceryTracker class handles grocery item tracking.
class GroceryTracker {
private:
    // Stores each grocery item and its purchase frequency.
    map<string, int> itemFrequencies;

public:
    // Reads grocery items from the input file.
    void LoadItems(const string& fileName);

    // Searches for an item and returns its frequency.
    int SearchItem(const string& itemName) const;

    // Displays all grocery items and their frequencies.
    void PrintFrequencies() const;

    // Displays a histogram of grocery item frequencies.
    void PrintHistogram() const;

    // Saves grocery item frequencies to a backup file.
    void SaveFrequencies(const string& fileName) const;
};

