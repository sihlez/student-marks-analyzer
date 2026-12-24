#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int mark1, mark2, mark3;
    double ave_mark;

    // Read marks from Python
    ifstream inFile("marks.txt");
    inFile >> mark1 >> mark2 >> mark3;
    inFile.close();

    ave_mark = (mark1 + mark2 + mark3) / 3.0;

    // Write result for Python to read
    ofstream outFile("result.txt");
    outFile << ave_mark << endl;

    if (ave_mark >= 80) {
        outFile << "Level 7: Outstanding achievement" << endl;
    } else if (ave_mark >= 70) {
        outFile << "Level 6: Meritorious achievement" << endl;
    } else if (ave_mark >= 60) {
        outFile << "Level 5: Substantial achievement" << endl;
    } else if (ave_mark >= 50) {
        outFile << "Level 4: Adequate achievement" << endl;
    } else if (ave_mark >= 40) {
        outFile << "Level 3: Moderate achievement" << endl;
    } else if (ave_mark >= 30) {
        outFile << "Level 2: Elementary achievement" << endl;
    } else {
        outFile << "Level 1: Not achieved" << endl;
    }

    if (ave_mark >= 40) {
        outFile << "PASS" << endl;
    } else {
        outFile << "FAIL" << endl;
    }
    outFile.close();

    return 0;
}
