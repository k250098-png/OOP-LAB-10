#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {
    ifstream file("story.txt");

    if (!file) {
        cout << "Error opening file!\n";
        return 1;
    }

    string paragraph;
    getline(file, paragraph); 

    istringstream iss(paragraph); 

    string word;

    while (iss >> word) {
        cout << word << endl;
    }

    file.close();
    return 0;
}