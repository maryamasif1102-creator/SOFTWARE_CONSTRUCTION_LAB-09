#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    float marks;

    cout << "Enter student name: ";
    getline(cin, name);          // getline allows names with spaces

    cout << "Enter marks: ";
    if (!(cin >> marks)) {
        cout << "Invalid marks." << endl;
        return 1;
    }

    ofstream fout("student.txt");
    if (!fout) {
        cout << "Error: could not open student.txt" << endl;
        return 1;
    }

    fout << "Name: " << name << endl;
    fout << "Marks: " << marks << endl;
    fout.close();

    cout << "Data saved to student.txt" << endl;
    return 0;
}