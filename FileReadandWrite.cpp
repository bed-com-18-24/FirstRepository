#include <iostream>
#include <fstream>
using namespace std;

int main(){
    char data[100];   // character array to hold input/output

    // Open a text file in write mode
    ofstream outfile;
    outfile.open("Example.txt");
    cout << "Writing to the file \n";

    // Ask for name and write it
    cout << "Enter your name: ";
    cin.getline(data, 100);       // read a line of input
    outfile << data << '\n';      // write it to the file

    // Ask for age and write it
    cout << "Enter your age: ";
    cin >> data;                  // read input into char array
    cin.ignore();                 // clear newline from buffer
    outfile << data << endl;      // write age to file

    // Close the file after writing
    outfile.close();

    // Open the file in read mode
    ifstream infile;
    infile.open("afile.txt");

    cout << "Reading from the file" << endl;

    // Read first word (name) from file
    infile >> data;
    cout << data << endl;

    // Read second word (age) from file
    infile >> data;
    cout << data << endl;

    // Close the file after reading
    infile.close();

    return 0;
}