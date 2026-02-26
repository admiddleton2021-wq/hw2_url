#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream outFile;
    string inputText;

    // Step 1 & 2: Open file for writing
    outFile.open("hw2.txt");

    if (!outFile) {
        cout << "Error creating file." << endl;
        return 1;
    }

    // Ask user to enter text
    while (true) {
        cout << "Enter text (press Enter only to stop): ";
        getline(cin, inputText);

        if (inputText.empty()) {
            break;  // Step 3: stop if empty string
        }

        outFile << inputText << endl;  // write entire line as one record
    }

    // Step 3: Close the file
    outFile.close();

    // Step 4 & 5: Ask user for file name and open for reading
    ifstream inFile;
    string fileName;

    while (true) {
        cout << "Enter file name to open: ";
        getline(cin, fileName);

        inFile.open(fileName);

        if (!inFile) {
            cout << "File doesn't exist. Enter file name again:" << endl;
        } else {
            break;  // file opened successfully
        }
    }

    // Step 6 & 7: Read one word at a time and display
    string word;

    while (inFile >> word) {
        cout << word << endl;
    }

    // Step 8: Close file and end program
    inFile.close();

    return 0;
}
