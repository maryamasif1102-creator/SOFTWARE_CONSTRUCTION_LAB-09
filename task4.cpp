#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter age: ";
    if (!(cin >> age) || age <= 0) {
        cout << "Invalid age." << endl;
        return 1;
    }

    // ios::app adds data at the end (creates the file if it does not exist)
    ofstream fout("records.txt", ios::app);
    if (!fout) {
        cout << "Error: could not open records.txt" << endl;
        return 1;
    }
    fout << name << ", " << age << endl;
    fout.close();

    ifstream fin("records.txt");
    string line;
    cout << "\nAll records:" << endl;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();

    return 0;
}