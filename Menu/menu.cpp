#include "../headerFile.h"

#include <iostream>
using namespace std;


void printMenu(){
    cout << "----------------------WELCOME TO CRICKET CAREER----------------------" << endl;
    cout << "1. PLAY" << endl << "2. ABOUT" << endl << "3. SETTINGS" << endl << "4. HALL OF FAME" << endl;
    cout << "5. LOG OUT" << endl << "6. EXIT" << endl << endl;
    cout << "---------------------------------------------------------------------" << endl;
}



void menu(){

    while(true){
        
        clearScreen();

        printMenu();

        int choice = getIntInput("Enter Your Choice: ");

        if(choice == 6) exitWindow();
        else if(choice == -1){
            cout << "Sorry Going Back In This Screen Is Not Allowed!" << endl;
            pressToContinue();
        }
        else if(choice == 1){
            mainMenu();
        }
        else if(choice == 2){
            cout << "About Under Development!" << endl;
            pressToContinue();
        }
        else if(choice == 3){
            cout << "Settings Under Development!" << endl;
            pressToContinue();
        }
        else if(choice == 4){
            cout << "Hall Of Fame Under Development!" << endl;
            pressToContinue();
        }
        else if(choice == 5){
            cout << "Log Out Under Development!" << endl;
            pressToContinue();
        }
        else{
            cout << "Invalid Input! Choose Between (1 - 5)!" << endl;
            pressToContinue();
        }
    }

}




void mainMenu(){

    while(true){
        
        clearScreen();

        cout << "1. Start New Career" << endl << "2. Load Career" << endl << "3. Back" << endl;
        cout << "4. Exit" << endl;

        int choice = getIntInput("Enter Your Choice: ");

        if(choice == -1 || choice == 3)     return;
        else if(choice == 4)                exitWindow();
        else if(choice == 1){
            playMenu();
        }
        else if(choice == 2){
            cout << "Load Career Under Development!" << endl;
            pressToContinue();
        }
        else{
            cout << "Invalid Input! Choose Between (1 - 4)!" << endl;
            pressToContinue();
        }

    }

}




void playMenu(){

    PLAYER p;

    SEASON s;

    cin.get();
    
    playerInput(p);

    seasonInput(s);

    clearScreen();

    play(p,s);

}


void play(PLAYER &p, SEASON &s){

    vector<string> event;

    while(true){
        
        event.clear();
        
        clearScreen();

        while(true){

            clearScreen();
            
            monthEventCheck(s,event);

            cout << "\n\n3. View Profile\n4. View Stats\n5. View Selection\n6. Back\n7. Exit" << endl;
        
            int choice = getIntInput("Enter Your Choice: ");
        
            if(choice == -1 || choice == 6) return;

            else if(choice == 7)            exitWindow();

            else if(choice == 1){
                
                eventCheckTrigger(event[0],p);
                
                break;
            
            }
        
            else if(choice == 2){
                
                eventCheckTrigger(event[1],p);

                break;

            }

            else if(choice == 3)            printPlayerProfile(p);

            else if(choice == 4)            printPlayerStats(p);

            else if(choice == 5)            printPlayerSelection(p);

            else{

                cout << "Invalid Input! Choose Between (1 - 7)!" << endl;

                pressToContinue();

            }

        }
        
        monthProgress(s,p);
        
        pressToContinue();

    }

}