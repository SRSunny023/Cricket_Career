#include "../headerFile.h"

#include <iostream>
#include <vector>
using namespace std;



void eventCheckTrigger(string event, PLAYER &p){

    if(event == "BPL"){
        draftCheck("BPL", p);
        if(p.inBPL == true){
            playMatch(p,14,event);
        }
    }
    else if(event == "BBL"){
        draftCheck("BBL", p);
        if(p.inBBL == true){
            playMatch(p,16,event);
        }
    }
    else if(event == "PSL"){
        draftCheck("PSL", p);
        if(p.inPSL == true){
            playMatch(p,12,event);
        }
    }
    else if(event == "CPL"){
        draftCheck("CPL", p);
        if(p.inCPL == true){
            playMatch(p,12,event);
        }
    }
    else if(event == "IPL"){
        draftCheck("IPL", p);
        if(p.inIPL == true){
            playMatch(p,20,event);
        }
    }
    else if(event == "ILT20"){
        draftCheck("ILT20", p);
        if(p.inILT20 == true){
            playMatch(p,10,event);
        }
    }
    else if(event == "GSL"){
        draftCheck("GSL", p);
        if(p.inGSL == true){
            playMatch(p,5,event);
        }
    }
    else if(event == "LPL"){
        draftCheck("LPL", p);
        if(p.inLPL == true){
            playMatch(p,12,event);
        }
    }
    else if(event == "International Series"){
        internationalSelectionCheck("International Series", p);
        if(p.inSeries == true){
            playMatch(p,5,event);
        }
    }
    else if(event == "Asia Cup"){
        internationalSelectionCheck("Asia Cup", p);
        if(p.inAsiaCup == true){
            playMatch(p,6,event);
        }
    }
    else if(event == "T20 World Cup"){
        internationalSelectionCheck("T20 World Cup", p);
        if(p.inT20WC == true){
            playMatch(p,7,event);
        }
    }
    else if(event == "ODI World Cup"){
        internationalSelectionCheck("ODI World Cup", p);
        if(p.inODIWC == true){
            playMatch(p,9,event);
        }
    }
    else if(event == "U19 World Cup"){
        u19SelectionCheck("U19 World Cup", p);
        if(p.inU19WC == true){
            playMatch(p,10,event);
        }
    }
    else if(event == "U19 Asia Cup"){
        u19SelectionCheck("U19 Asia Cup", p);
        if(p.inU19AC == true){
            playMatch(p,8,event);
        }
    }
    else if(event == "Domestic"){
        domesticSelection(p);
        if(p.inDomestic == true){
            playMatch(p,10,event);
        }
    }
    else if(event == "Club Cricket"){
        if(p.stage == "Club Level" || p.stage == "U19 Level"){
            cout << "You Have Been Selected For The Club Cricket" << endl;
            playMatch(p,8,event);
        }
        else if(p.stage == "Domestic Level"){
            cout << "Sorry You Are Domestic Level Player, Clubs Cant Afford You" << endl;
        }
        else if(p.stage == "Franchise Level"){
            cout << "Sorry You Are Franchise Level Player, Clubs Cant Afford You" << endl;
        }
        else{
            cout << "Sorry You Are Superstar, Clubs Cant Afford You" << endl;
        }
    }

}