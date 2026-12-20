
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main() {

    const int SIZE = 5;

    string names[SIZE];
    int ids[SIZE];
    double gpas[SIZE];

    int i, j;

    // Open the input file
    ifstream inputFile("student.txt");

    if (!inputFile) {
        cout << "Error: Could not open student.txt" << endl;
        return 1;
    }

    // Read student records
    for (i = 0; i < SIZE; i++) {
        if (!(inputFile >> names[i] >> ids[i] >> gpas[i])) {
            cout << "Error: Could not read all student records." << endl;
            inputFile.close();
            return 1;
        }
    }

    inputFile.close();

    // Sort students by name using insertion sort
    for (i = 1; i < SIZE; i++) {

        string tempName = names[i];
        int tempID = ids[i];
        double tempGPA = gpas[i];

        j = i - 1;

        while (j >= 0 && names[j] > tempName) {
            names[j + 1] = names[j];
            ids[j + 1] = ids[j];
            gpas[j + 1] = gpas[j];

            j--;
        }

        names[j + 1] = tempName;
        ids[j + 1] = tempID;
        gpas[j + 1] = tempGPA;
    }

    // Open the output file
    ofstream outputFile("sorted_student.txt");

    if (!outputFile) {
        cout << "Error: Could not open sorted_student.txt" << endl;
        return 1;
    }

    // Write sorted records to the output file
    outputFile << left << setw(15) << "Name"
               << setw(10) << "ID"
               << setw(10) << "GPA" << endl;

    for (i = 0; i < SIZE; i++) {
        outputFile << left << setw(15) << names[i]
                   << setw(10) << ids[i]
                   << fixed << setprecision(1) << gpas[i] << endl;
    }

    outputFile.close();

    cout << "Student records sorted successfully." << endl;
    cout << "Results saved to sorted_student.txt" << endl;

    return 0;
}



