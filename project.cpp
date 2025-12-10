#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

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
