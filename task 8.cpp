#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("article.txt");

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    file.seekg(0, ios::end);
    streampos size = file.tellg();
    streampos half = size / 2;

    file.seekg(half, ios::beg);

    string line;
    int count = 0;

    while (getline(file, line) && count < 10) {
        cout << line << endl;
        count++;
    }

    file.close();

    return 0;
}