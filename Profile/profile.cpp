#include "../headerFile.h"

#include <iostream>
#include <vector>
using namespace std;


void printPlayerProfile(PLAYER &p){

    clearScreen();

    cout << "Name: " << p.name << endl;

    cout << "Age: " << p.age << endl;

    cout << "Country: " << p.nationality << endl;

    pressToContinue();

}

void printPlayerStats(PLAYER &p){

    clearScreen();
    
    cout << "Batting Skill: " << p.bat << endl;

    cout << "Matches Played: " << p.totalMatches << endl;

    cout << "Total Runs: " << p.totalRun << endl;

    cout << "Average: " << p.average << endl;

    cout << "Centuries: " << p.totalCentury << endl;

    pressToContinue();

}

void printPlayerSelection(PLAYER &p){

    clearScreen();
    
    if(p.inIPL == false)    cout << "IPL Status: Free Agent" << endl;
    if(p.inBPL == false)    cout << "BPL Status: Free Agent" << endl;
    if(p.inPSL == false)    cout << "PSL Status: Free Agent" << endl;
    if(p.inBBL == false)    cout << "BBL Status: Free Agent" << endl;
    if(p.inCPL == false)    cout << "CPL Status: Free Agent" << endl;
    if(p.inILT20 == false)  cout << "ILT20 Status: Free Agent" << endl;
    if(p.inLPL == false)    cout << "LPL Status: Free Agent" << endl;
    if(p.inGSL == false)    cout << "GSL Status: Free Agent" << endl;

    if(p.inIPL == true)     cout << "IPL Status: Contacted" << endl;
    if(p.inBPL == true)     cout << "BPL Status: Contacted" << endl;
    if(p.inPSL == true)     cout << "PSL Status: Contacted" << endl;
    if(p.inBBL == true)     cout << "BBL Status: Contacted" << endl;
    if(p.inCPL == true)     cout << "CPL Status: Contacted" << endl;
    if(p.inILT20 == true)   cout << "ILT20 Status: Contacted" << endl;
    if(p.inLPL == true)     cout << "LPL Status: Contacted" << endl;
    if(p.inGSL == true)     cout << "GSL Status: Contacted" << endl;

    pressToContinue();

}