#include <iostream>
#include <fstream>
using namespace std;

int main(){
   // open a text file
    ofstream outfile;
    outfile.open("ExampleFile.txt", ios::out);

    if (outfile.is_open()){
        cout << "\nSuccessful Opening\n";
    }

    // closing the file properly
     outfile.close();

     //checking if the file was closed
    if(!outfile.is_open()){
        cout << "\nSuccessful Closing\n";
    }
        
    return 0;
}
