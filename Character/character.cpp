#include "../headerFile.h"

#include <iostream>
#include <vector>
using namespace std;

void playerInput(PLAYER &p){

    clearScreen();
    
    cout << "Enter Your Name: ";
    getline(cin,p.name);
    cout << "Enter Your Nationality: ";
    getline(cin,p.nationality);
    p.stage = "Club Level";
    p.bat = 40;
    p.age = 16;
    p.totalRun = p.totalMatches = p.totalCentury = 0;
    p.average = 0.0;
    p.inIPL = p.inBPL = p.inPSL = p.inBBL = p.inCPL = p.inDomestic = p.inSeries = p.inAsiaCup = false;
    p.inCT = p.inODIWC = p.inT20WC = p.inILT20 = p.inLPL = p.inGSL = false;
    p.inU19WC = p.inU19AC = false;

    cout << "Player Created Successfully!" << endl;

    cout << "Your Name -> " << p.name << endl << "Your Country: " << p.nationality << endl;
    cout << "Your Batting Power: " << p.bat << endl;

    pressToContinue();

}

void seasonInput(SEASON &s){
    
    s.year = 2025;
    s.month = "January";

}

void printPlayerInfo(PLAYER &p){

    cout << "Name: " << p.name << " | Age: " << p.age << endl;
    cout << "Nationality: " << p.nationality << " | Level: " << p.stage << endl;
    cout << "Batting Skill: " << p.bat << " | Total Runs: " << p.totalRun << endl;
    cout << "Matches Played: " << p.totalMatches << " | Centuries: " << p.totalCentury << endl;
    cout << "Average: " << p.average << endl;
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
    cout << "--------------------------------------------------------------" << endl;

}