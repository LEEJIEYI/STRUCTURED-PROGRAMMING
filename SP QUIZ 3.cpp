#include <iostream>
#include <fstream>

using namespace std; // Include the namespace

int main() {
    ofstream file("example.txt"); 

    if (file.is_open()) {
        file << "Hello, this is a test file!"; 
        file.close(); 
        cout << "Data written successfully!" << endl;
    }
    else {
        cout << "Error opening file!" << endl;
    }

    return 0;
}
