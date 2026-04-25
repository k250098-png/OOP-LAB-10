#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("article.txt", ios::binary);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    streampos pos;
    cout << "Enter byte offset: ";
    cin >> pos;

    streampos before = file.tellg();

    file.seekg(pos, ios::beg);

    streampos after = file.tellg();

    cout << "Pointer before seekg: " << before << endl;
    cout << "Pointer after seekg: " << after << endl;

    char ch;
    int count = 0;

    cout << "\nNext 100 characters:\n";

    while (file.get(ch) && count < 100) {
        cout << ch;
        count++;
    }

    cout << endl;

    file.close();

    return 0;
}