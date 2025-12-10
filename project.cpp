#include <iostream>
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
}

// Function #3 - Writing lines to a file
void writeFile(const string& filename, const vector<string>& lines) {
}

int main() {
    vector<string> lines;

    lines = readFile("input.txt");
    printLines(lines);
    writeFile("output.txt", lines);

    cout << "Program finished." << endl;
    return 0;
}
