#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fin("student.txt");
    if (!fin) {
        cout << "Error: student.txt not found. Run Task 1 first." << endl;
        return 1;
    }

    string line;
    cout << "Contents of student.txt:" << endl;
    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();
    return 0;
}