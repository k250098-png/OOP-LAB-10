#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

class SystemLogger {
private:
    ofstream file;

public:
   
    SystemLogger() {
        file.open("system_log.txt", ios::app);

        if (!file) {
            cout << "Error opening log file!\n";
        }
    }

    
    void logStartup() {
        time_t now = time(0);              
        char* dt = ctime(&now);            

        
        file << "System started at: " << dt;
    }

   
    ~SystemLogger() {
        if (file.is_open()) {
            file.close();
        }
    }
};

int main() {
    SystemLogger logger;
    logger.logStartup();

    cout << "Startup logged successfully.\n";
    return 0;
}