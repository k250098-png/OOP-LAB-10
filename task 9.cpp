#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream in("draft.txt");

    if (!in) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string content((istreambuf_iterator<char>(in)), istreambuf_iterator<char>());
    in.close();

    size_t pos = content.find("teh");

    if (pos != string::npos) {
        fstream file("draft.txt", ios::in | ios::out);

        file.seekp(pos, ios::beg);
        file.write("the", 3);

        file.close();
    }

    return 0;
}
