#include <iostream>
#include <fstream>
using namespace std;

class Logger {
private:
    ofstream file;

public:
    // Constructor: open file
    Logger(string filename) {
        file.open(filename, ios::app);

        if (!file) {
            throw "Error: File not found or access denied";
        }
    }

    // Write log
    void writeLog(string msg) {
        if (!file) {
            throw "Error: Cannot write to file";
        }
        file << msg << endl;
    }

    // Destructor
    ~Logger() {
        if (file.is_open())
            file.close();
    }
};

int main() {
    try {
        Logger log("error.txt");

        log.writeLog("Program Started");
        log.writeLog("No errors found");
        log.writeLog("Program Ended");

        cout << "Logs written successfully.\n";
    }
    catch (const char* e) {
        cout << e << endl;
    }

    return 0;
}