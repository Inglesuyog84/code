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

        if (!file)
            throw "File cannot be opened (not found or access denied)";
    }

    // Write log
    void log(string message) {
        if (!file)
            throw "File write error";

        file << message << endl;
    }

    // Destructor: close file
    ~Logger() {
        if (file.is_open())
            file.close();
    }
};

int main() {
    try {
        Logger log("error_log.txt");

        log.log("Program started");
        log.log("No errors detected");
        log.log("Program ended successfully");

        cout << "Logs written to file successfully.\n";
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}