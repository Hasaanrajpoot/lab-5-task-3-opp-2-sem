#include <iostream>

using namespace std;

// Base Class 1
class Printer {
public:
    void print_document() {
        cout << "Printer: Printing the document..." << endl;
    }
};

// Base Class 2
class Scanner {
public:
    void scan_document() {
        cout << "Scanner: Scanning the document..." << endl;
    }
};

// Derived Class (Inherits from both Printer and Scanner)
class Photocopier : public Printer, public Scanner {
public:
    void photocopy() {
        cout << "Photocopier: Starting photocopy process..." << endl;
        // Calling functions inherited from both parent classes
        scan_document();
        print_document();
        cout << "Photocopier: Photocopy complete." << endl;
    }
};

int main() {
    // Create an object of the derived class
    Photocopier myDevice;

    cout << "--- Testing Individual Functions ---" << endl;
    myDevice.print_document();
    myDevice.scan_document();

    cout << "\n--- Testing Combined Function (Multiple Inheritance) ---" << endl;
    myDevice.photocopy();

    return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
