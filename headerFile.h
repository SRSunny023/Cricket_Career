#ifndef HEADERFILE_H
#define HEADERFILE_H

#include <iostream>
#include <vector>
#include <string>
using namespace std;


/********************************STRUCT DECLARATION*******************************/

struct PLAYER{

    string name, nationality, stage;
    int age,bat,totalRun,totalMatches,totalCentury,reputation,form,fans;
    float average;
    bool inIPL,inBPL,inPSL,inBBL,inCPL,inILT20,inLPL,inGSL,inDomestic;
    bool inSeries,inAsiaCup,inCT,inODIWC,inT20WC,inU19WC,inU19AC;

};


struct EVENT{

    string name;
    int year,month;

};


struct SEASON{

    string month;
    int year;

};


/*******************************CALENDAR FOLDER HEADER*******************************/

// calendar.cpp header
void monthProgress(SEASON &s, PLAYER &p);

// event.cpp header
void eventCheckTrigger(string event, PLAYER &p);

// season.cpp header
void monthEventCheck(SEASON &s, vector<string> &vec);
void seasonInput(SEASON &s);


/********************************ENGINE FOLDER HEADER*******************************/

// match.cpp header
void match(int &runs, int &centuries, int &won, int &lost, int &tied, PLAYER &p);
void playMatch(PLAYER &p, int totalMatches, string tournamentType);


/********************************MENU FOLDER HEADER*******************************/

// menu.cpp header
void printMenu();
void menu();
void mainMenu();
void playMenu();
void play(PLAYER &p, SEASON &s);


/********************************PROFILE FOLDER HEADER*******************************/

// player.cpp header
void playerInput(PLAYER &p);

// profile.cpp header
void printPlayerProfile(PLAYER &p);
void printPlayerStats(PLAYER &p);
void printPlayerSelection(PLAYER &p);


/********************************SELECTION FOLDER HEADER*******************************/

// auction.cpp header
void draftCheck(string event, PLAYER &p);

// selection.cpp header
void internationalSelectionCheck(string event, PLAYER &p);
void domesticSelection(PLAYER &p);
void u19SelectionCheck(string event, PLAYER &p);


/********************************UTILITY FOLDER HEADER*******************************/

// utility.cpp header
int clearScreen();
void exitWindow();
void pressToContinue();
int getIntInput(string prompt);


#endif