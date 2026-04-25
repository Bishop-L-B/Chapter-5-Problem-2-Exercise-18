// Chapter 5 Problem 2 Exercise 18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream inputFile;
    int population;
    int year = 1900;

    inputFile.open("People.txt");

    if (!inputFile)
    {
        cout << "Error opening file.\n";
        return 0;
    }

    cout << "PRAIRIEVILLE POPULATION GROWTH\n";
    cout << "(each * represents 1,000 people)\n";

    while (inputFile >> population)
    {
        cout << year << " ";

        for (int count = 0; count < population / 1000; count++)
        {
            cout << "*";
        }

        cout << endl;
        year += 20;
    }

    inputFile.close();

    return 0;
}