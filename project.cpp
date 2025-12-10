#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

// Function #1 - Read lines from a file into a vector
vector<string> readFile(const string& filename) {
    vector<string> lines;
    ifstream file(filename);

    if (!file.is_open()) {
        cerr << "Error: cannot open file " << filename << endl;
        return lines;
    }

    string line;
    while (getline(file, line)) {
        lines.push_back(line);
    }

    file.close();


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

    lines = readFile("input.txt");

    // Printing lines
    printLines(lines);

    // Write to file
    writeFile("output.txt", lines);

    cout << "Program finished." << endl;
}
