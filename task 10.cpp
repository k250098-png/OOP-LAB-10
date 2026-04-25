#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("backup_log.txt", ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string log;

    while (true) {
        cout << "Enter log message (type exit to stop): ";
        getline(cin, log);

        if (log == "exit") {
            break;
        }

        file << log << endl;

        cout << "Current file size: " << file.tellp() << " bytes" << endl;
    }

    file.close();

    return 0;
}