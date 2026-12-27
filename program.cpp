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
