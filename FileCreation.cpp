#include <iostream>
#include <fstream>
using namespace std;

int main(){
   //create and open a text file
    ofstream Myfile("ExampleFile.txt");
   if(Myfile.is_open()){
        Myfile << "Am Hezekiah Tokoma. \n";
        Myfile << "Web designer and developer. \n";

        Myfile.close();
    }
    // close the file
    Myfile.close();
    return 0;
}
