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

    p.totalRun = p.totalMatches = p.totalCentury = p.form = p.reputation = p.fans = 0;

    p.average = 0.0;

    p.inIPL = p.inBPL = p.inPSL = p.inBBL = p.inCPL = p.inDomestic = p.inSeries = p.inAsiaCup = false;

    p.inCT = p.inODIWC = p.inT20WC = p.inILT20 = p.inLPL = p.inGSL = false;
    
    p.inU19WC = p.inU19AC = false;

    cout << "Player Created Successfully!" << endl;

    cout << "Your Name -> " << p.name << endl << "Your Country: " << p.nationality << endl;
    cout << "Your Batting Power: " << p.bat << endl;

    pressToContinue();

}