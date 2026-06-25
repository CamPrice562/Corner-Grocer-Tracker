/*
 * Name: Cameron Price
 * Date: 06/17/2026
 * Description: CS-210 Project Three - Corner Grocer
 * This program analyzes a text record of inventory items,
 * tracks their purchase frequencies, and generates a text-based histogram.
 */

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <iomanip>

using namespace std;

class GrocerTracker {
private:
    map<string, int> inventory;

public:
    // Reads the input file and tallies the frequency of each item
    void loadData(const string& filename) {
        ifstream inputFile(filename);
        string item;

        if (!inputFile.is_open()) {
            cout << "Error: Could not open " << filename << ". Please ensure it is in the correct directory." << endl;
            return;
        }

        // Read file word by word and increment the count in the map
        while (inputFile >> item) {
            inventory[item]++;
        }
        inputFile.close();
    }

    // Creates the frequency.dat backup file
    void backupData(const string& filename) {
        ofstream outputFile(filename);
        if (!outputFile.is_open()) {
            cout << "Error: Could not create backup file " << filename << endl;
            return;
        }

        for (auto const& pair : inventory) {
            outputFile << pair.first << " " << pair.second << endl;
        }
        outputFile.close();
    }

    // Menu Option 1: Search for a specific item
    void searchItem(string item) {
        // Ensure the search term matches the Title Case formatting in the text file
        if (!item.empty()) {
            item[0] = toupper(item[0]);
            for (size_t i = 1; i < item.length(); ++i) {
                item[i] = tolower(item[i]);
            }
        }

        if (inventory.find(item) != inventory.end()) {
            cout << "\n--> " << item << " was purchased " << inventory[item] << " times today.\n";
        }
        else {
            cout << "\n--> " << item << " was not found in today's records.\n";
        }
    }

    // Menu Option 2: Print all items and their frequencies
    void printFrequencies() {
        cout << "\n--- Daily Item Frequencies ---\n";
        for (auto const& pair : inventory) {
            cout << pair.first << " " << pair.second << endl;
        }
        cout << "------------------------------\n";
    }

    // Menu Option 3: Print a visual histogram
    void printHistogram() {
        cout << "\n--- Item Histogram ---\n";
        for (auto const& pair : inventory) {
            // Align the text neatly to the left, taking up 15 spaces
            cout << setw(15) << left << pair.first << " ";

            // Print an asterisk for every time the item was purchased
            for (int i = 0; i < pair.second; ++i) {
                cout << "*";
            }
            cout << endl;
        }
        cout << "----------------------\n";
    }
};

void printMenu() {
    cout << "\n==== Corner Grocer Menu ====\n";
    cout << "1. Search for an item\n";
    cout << "2. Print all item frequencies\n";
    cout << "3. Print item histogram\n";
    cout << "4. Exit program\n";
    cout << "Enter your choice: ";
}

int main() {
    GrocerTracker tracker;

    // Load the data from the provided text file upon startup
    tracker.loadData("CS210_Project_Three_Input_File.txt");

    // Immediately back up the aggregated data
    tracker.backupData("frequency.dat");

    int choice = 0;
    string searchStr;

    // Loop the menu until the user inputs '4' to exit
    while (choice != 4) {
        printMenu();

        // Input validation to prevent infinite loops if a user types a letter instead of a number
        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number 1-4.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
        case 1:
            cout << "Enter the item name: ";
            cin >> searchStr;
            tracker.searchItem(searchStr);
            break;
        case 2:
            tracker.printFrequencies();
            break;
        case 3:
            tracker.printHistogram();
            break;
        case 4:
            cout << "Exiting program. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Please select an option from 1 to 4.\n";
        }
    }

    return 0;
}