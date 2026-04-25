#include <iostream>
#include <fstream>
using namespace std;

class Registration {
private:
    string name;
    string email;
    ofstream file;

public:
    
    Registration() {
        file.open("signup.txt", ios::app);

        if (!file) {
            cout << "Error opening file!\n";
        }
    }

    void takeInput() {
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Email: ";
        getline(cin, email);
    }

    void saveToFile() {
        file << "Name: " << name << ", Email: " << email << endl;
    }

   
    void startRegistration() {
        char choice;

        do {
            takeInput();
            saveToFile();

            cout << "Add another user? (y/n): ";
            cin >> choice;
            cin.ignore(); 

        } while (choice == 'y' || choice == 'Y');
    }

   
    ~Registration() {
        if (file.is_open()) {
            file.close();
            cout << "Registrations saved successfully.\n";
        }
    }
};

int main() {
    Registration r;
    r.startRegistration();
    return 0;
}