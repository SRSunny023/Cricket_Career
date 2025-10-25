#include "../headerFile.h"

#include <iostream>
#include <cstdlib>
#include <limits>
using namespace std;

int clearScreen(){

    #ifdef _WIN32
        system("cls");
    #else
        cout << "\033[H\033[J";
    #endif
        return 0;

}

void exitWindow(){

    clearScreen();
    cout << "Program Exitted Successfully!" << endl;
    exit(1);

}

void pressToContinue(){

    cout << "Enter Any Key To Continue... ";
    cin.ignore();
    cin.get();

}

int getIntInput(string prompt){
    
    string value;
    while(true){
        cout << prompt;
        cin >> value;
        if(value == "*")    exitWindow();
        else if(value == "-"){
            return -1;
        }
        else{
            bool isNumber = true;
            for(char c : value){
                if(!isdigit(c)){
                    isNumber = false;
                    break;
                }
            }
            if(isNumber){
                return stoi(value);
            }
            else{
                cout << "Invalid Input! Please Enter A Number, * to Exit, or - to go back!\n";
            }
        }
    }
}