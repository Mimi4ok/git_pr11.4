// gitpr11.4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int countWordsInLine(const string& line) {
    int count = 0;
    bool inWord = false;
    for (char c : line) {
        if (c == ' ' || c == '\t') {
            if (inWord) {
                count++;
                inWord = false;
            }
        }
        else {
            inWord = true;
        }
    }
    if (inWord) count++;
    return count;
}

string findShortestWord(const string& line) {
    string shortest, word;
    size_t minLength = (size_t)-1;
    for (size_t i = 0; i <= line.size(); ++i) {
        if (i == line.size() || line[i] == ' ' || line[i] == '\t') {
            if (!word.empty() && word.size() < minLength) {
                shortest = word;
                minLength = word.size();
            }
            word.clear();
        }
        else {
            word += line[i];
        }
    }
    return shortest;
}

bool processFile(const string& inputFilename) {
    ifstream inFile(inputFilename);
    if (!inFile.is_open()) {
        cerr << "Failed to open input file!" << endl;
        return false;
    }

    string outputFilename = "shortest_words.txt";
    ofstream outFile(outputFilename);
    if (!outFile.is_open()) {
        cerr << "Failed to open output file!" << endl;
        inFile.close();
        return false;
    }

    string line;
    int totalWords = 0;
    while (getline(inFile, line)) {
        totalWords += countWordsInLine(line);
        string shortest = findShortestWord(line);
        outFile << shortest << endl;
    }

    outFile << totalWords << endl;

    inFile.close();
    outFile.close();
    cout << "File processed successfully. Output file: " << outputFilename << endl;
    return true;
}

int main() {
    string inputFilename;
    int choice;

    do {
        cout << "\nMenu:\n";
        cout << "1. Process file (find shortest words)\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }

        switch (choice) {
        case 1:
            cout << "Enter input filename: ";
            cin >> inputFilename;
            processFile(inputFilename);
            break;
        case 0:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
