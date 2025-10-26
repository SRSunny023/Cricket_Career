#ifndef HEADERFILE_H
#define HEADERFILE_H

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct PLAYER{

    string name, nationality, stage;
    int age,bat,totalRun,totalMatches,totalCentury;
    float average;
    bool inIPL,inBPL,inPSL,inBBL,inCPL,inDomestic,inSeries,inAsiaCup,inCT,inODIWC,inT20WC;
    bool inILT20,inLPL,inGSL,inU19WC,inU19AC;

};


struct EVENT{

    string name;
    int year,month;

};


struct SEASON{

    string month;
    int year;

};


void playerInput(PLAYER &p);
void seasonInput(SEASON &s);
void playMenu();
void play(PLAYER &p, SEASON &s);
void printPlayerInfo(PLAYER &p);
int clearScreen();
void exitWindow();
void pressToContinue();
int getIntInput(string prompt);
void monthProgress(SEASON &s, PLAYER &p);
void draftCheck(string event, PLAYER &p);
void internationalSelectionCheck(string event, PLAYER &p);
void u19SelectionCheck(string event, PLAYER &p);
void domesticSelection(PLAYER &p);
void eventCheck(string event, PLAYER &p);
void monthEventCheck(SEASON &s, vector<string> &vec);
void match(int &runs, int &centuries, int &won, int &lost, int &tied);
void playMatch(PLAYER &p, int totalMatches, string tournamentType);
void menu();
void printMenu();
void mainMenu();

#endif