#include <iostream>
#include <vector>
#include <fstream>
#include "Restaurante.h"

using std::cout;
using std::endl;
using std::cin;

int main() {
    std::string sline;
    int index; 

    // Store the restaurants' data on a vector.
    std::vector<Restaurante> restaurants;
    std::string Orders = "orders.txt";
    
    // Input and output file streams for reading orders and writing results.
    std::ifstream inpFile(Orders);
    std::ofstream outFile("output.txt");

    // Check that both files are open before proceeding.
    // Then read line by line.
    if (inpFile.is_open() && outFile.is_open()) {
        while (getline(inpFile, sline)) {
            cout << "Read:\t" << sline << endl;
            outFile << sline << endl;

            //obtaining month
            std::string line = sline; 
            index = line.find(" ");
            std::string month = line.substr(0, index);

            //obtaining day
            line = sline.substr(index+1);
            index = line.find(" ");
            std::string day = line.substr(0, index); 

            cout << "Example: " << month << " " << day << " " << endl;  
        }
    };

    inpFile.close();
    outFile.close();    
    
    return 0;
}