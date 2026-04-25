#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("article.txt");

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    int characters = 0;
    int words = 0;
    int lines = 0;
    int punctuation = 0;

    string line;
    string content;

    while (getline(file, line)) {
        lines++;
        content += line + "\n";

        for (char ch : line) {
            characters++;

            if (ispunct(ch)) {
                punctuation++;
            }
        }

        istringstream iss(line);
        string word;

        while (iss >> word) {
            words++;
        }
    }

    file.close();

    ofstream report("report.txt");

    if (!report) {
        cout << "Error creating report file!" << endl;
        return 1;
    }

    report << "Content Analysis Report\n";
    report << "------------------------\n";
    report << "Total Characters: " << characters << "\n";
    report << "Total Words: " << words << "\n";
    report << "Total Lines: " << lines << "\n";
    report << "Punctuation Marks: " << punctuation << "\n";

    report.close();

    return 0;
}