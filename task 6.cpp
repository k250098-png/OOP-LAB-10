#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("secret.txt");

    if (!file) {
        cout << "Error opening file!\n";
        return 1;
    }

    char ch;
    int uppercaseCount = 0;

   
    while (file.get(ch)) {
       
        if (isupper(ch)) {
            uppercaseCount++;
        }
    }

    file.close();

    cout << "Uppercase signals count: " << uppercaseCount << endl;

    return 0;
}