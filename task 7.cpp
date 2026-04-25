#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    Student s;
    int n;

    ofstream outFile("students.dat", ios::binary);

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(s.name, 50);

        cout << "Enter id: ";
        cin >> s.id;

        cout << "Enter gpa: ";
        cin >> s.gpa;

        outFile.write((char*)&s, sizeof(s));
    }

    outFile.close();

    ifstream inFile("students.dat", ios::binary);

    while (inFile.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << endl;
        cout << "ID: " << s.id << endl;
        cout << "GPA: " << s.gpa << endl;
        cout << "-----" << endl;
    }

    inFile.close();

    return 0;
}