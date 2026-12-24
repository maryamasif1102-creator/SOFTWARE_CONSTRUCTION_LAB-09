#include <iostream>
#include <fstream>
using namespace std;

int main() {
    double num, sum = 0;

    ofstream fout("numbers.txt");
    if (!fout) {
        cout << "Error: could not open numbers.txt" << endl;
        return 1;
    }

    cout << "Enter 5 numbers:" << endl;
    for (int i = 0; i < 5; i++) {
        if (!(cin >> num)) {
            cout << "Invalid number." << endl;
            return 1;
        }
        fout << num << endl;
    }
    fout.close();                // close before reading the file again

    ifstream fin("numbers.txt");
    if (!fin) {
        cout << "Error: could not read numbers.txt" << endl;
        return 1;
    }

    cout << "Numbers read from file: ";
    while (fin >> num) {
        cout << num << " ";
        sum += num;
    }
    fin.close();

    cout << endl << "Sum = " << sum << endl;
    return 0;
}