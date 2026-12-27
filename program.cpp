#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

bool appendUserInputToFile(const string& fileName);
bool reverseFileContents(const string& inputFileName, const string& outputFileName);

int main() {
    const string inputFileName = "CSC450_CT5_mod5.txt";
    const string reversedFileName = "CSC450-mod5-reverse.txt";

    cout << "=== CSC450 Module 5: File Append & Reversal Program ===" << endl;

    if (!appendUserInputToFile(inputFileName)) {
        cerr << "Program terminated due to an input file error." << endl;
        return 1;
    }

    if (!reverseFileContents(inputFileName, reversedFileName)) {
        cerr << "Program terminated due to a file reversal error." << endl;
        return 1;
    }

    cout << "\nProcess completed successfully!" << endl;
    cout << "1. User input appended to: " << inputFileName << endl;
    cout << "2. Reversed content saved to: " << reversedFileName << endl;

    return 0;
}

bool appendUserInputToFile(const string& fileName) {
    // Open file in append mode so existing data is never overwritten
    ofstream outFile(fileName, ios::app);

    if (!outFile.is_open()) {
        cerr << "Error: Unable to open '" << fileName << "' for appending." << endl;
        cerr << "Please verify the file exists in the working directory." << endl;
        return false;
    }

    string userInput;
    cout << "\nEnter the text you would like to append to " << fileName << ":" << endl;
    cout << "> ";
    
    // Use getline to safely read the entire line including spaces
    getline(cin, userInput);

    // Basic input validation to ensure non-empty input
    if (userInput.empty()) {
        cout << "Warning: Empty input entered. Appending a blank line." << endl;
    }

        outFile << userInput << "\n";
    outFile.close();

    return true;
}

bool reverseFileContents(const string& inputFileName, const string& outputFileName) {
    ifstream inFile(inputFileName);

    if (!inFile.is_open()) {
        cerr << "Error: Unable to open '" << inputFileName << "' for reading." << endl;
        return false;
    }

    string fileContents(
        (istreambuf_iterator<char>(inFile)),
        (istreambuf_iterator<char>())
    );
    inFile.close();

    reverse(fileContents.begin(), fileContents.end());

    ofstream outFile(outputFileName);
    if (!outFile.is_open()) {
        cerr << "Error: Unable to create or open '" << outputFileName << "' for writing." << endl;
        return false;
    }

    outFile << fileContents;
    outFile.close();

    return true;
}
