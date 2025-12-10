#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

// Function #1 - Read lines from a file into a vector
vector<string> readFile(const string& filename) {
    vector<string> lines;


    return lines;
}

// Function #2 - displaying strings on the screen
void printLines(const vector<string>& lines) {
    cout << "=== File contents ===" << endl;

    for (const auto& line : lines) {
        cout << line << endl;
    }
}

// Function #3 - Writing lines to a file
void writeFile(const string& filename, const vector<string>& lines) {
    ofstream file(filename);

    if (!file.is_open()) {
        cerr << "Error: cannot open file " << filename << endl;
        return;
    }

    for (const auto& line : lines) {
        file << line << "\n";
    }

    file.close();
}


int main() {

    vector<string> lines;


    // THIS FILLING SIMULATES THE WORK OF readFile()
    lines = {"Line 1: test", "Line 2: debug", "Line 3: development"};

    // Printing lines
    printLines(lines);

    // Write to file
    writeFile("output.txt", lines);

    cout << "Program finished." << endl;
    return 0;
}
