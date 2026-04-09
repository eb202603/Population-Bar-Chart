/*
File name: Barchart
Programmer: Esmatullah Bek
Date: 04/2026
Requirments: Write a program that produces a bar chart showing the population growth of a Prairieville, a small town in the Midwest,
at 20-year intervals during the past 100 years.
The program should be read in the population figures from a file that are 1900, 1920, 1940, 1960, 1980 and 20000. For each year it should
display the data on the a bar consisting of a asterisk for each thousand people.

*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile;
    int population;
    int year = 1900;

    inputFile.open("People.txt");

    if (!inputFile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    cout << "PRAIRIEVILLE POPULATION GROWTH" << endl;
    cout << "(each * represents 1,000 people)" << endl << endl;

    while (inputFile >> population) {
        cout << year << " ";

        for (int i = 0; i < population / 1000; i++) {
            cout << "*";
        }

        cout << endl;
        year += 20;
    }

    inputFile.close();

    return 0;
}
