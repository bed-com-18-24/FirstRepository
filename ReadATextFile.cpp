// Reading a text file
#include <iostream>
#include <fstream>
#include  <string>
using namespace std;

int main (){
    string line;                  // declares a string variable to hold each line

    ifstream Myfile("Example.txt"); // opens Example.txt for reading

    if(Myfile.is_open()){          // checks if the file opened successfully
        while(getline(Myfile,line)){ // reads one line at a time into 'line'
            cout << line<<'\n';      // prints the line to the console
        }

        Myfile.close();              // closes the file after reading
    }
    else {
        cout<<"Unable to open File"; // error message if file couldn't be opened
    }

    return 0;
}
