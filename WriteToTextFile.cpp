//Writing on atext file
#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream Myfile("Example.txt");

    if(Myfile.is_open()){
        Myfile << "Am Hezekiah Lefani. \n";
        Myfile << "C++ Systems Engineer. \n";

        Myfile.close();
    }
    else{
        cout <<"Unable to open file";
    }
}