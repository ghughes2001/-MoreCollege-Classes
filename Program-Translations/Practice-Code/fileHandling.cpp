#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inputFile("sample.txt"); // Open the file
   
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1; // Exit if file cannot be opened
    }
   
    std::string line;
    int lineNumber = 0;
   
    while (std::getline(inputFile, line)) { // Read file line by line
        lineNumber++; // Increment line counter
        std::cout << "Line " << lineNumber << ": " << line << std::endl;
    }
   
    inputFile.close(); // Close the file
    return 0;
}