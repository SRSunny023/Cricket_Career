#include "../headerFile.h"

#include <iostream>
using namespace std;


void internationalSelectionCheck(string event, PLAYER &p){

    if(event == "International Series"){
        if(p.average>=25.0){
            cout << "You Have Been Selected For The Upcoming International Series" << endl;
            p.inSeries = true;
        }
        else{
            cout << "You Haven't Been Selected For The Upcoming International Series!" << endl;
            p.inSeries = false;
        }
    }
    else if(event == "Asia Cup"){
        if(p.average>=25.0){
            cout << "You Have Been Selected For The Upcoming Asia Cup" << endl;
            p.inAsiaCup = true;
        }
        else{
            cout << "You Haven't Been Selected For The Upcoming Asia Cup!" << endl;
            p.inAsiaCup = false;
        }
    }
    else if(event == "Champions Trophy"){
        if(p.average>=25.0){
            cout << "You Have Been Selected For The Upcoming Champions Trophy" << endl;
            p.inCT = true;
        }
        else{
            cout << "You Haven't Been Selected For The Upcoming Champions Trophy!" << endl;
            p.inCT = false;
        }
    }
    else if(event == "T20 World Cup"){
        if(p.average>=25.0){
            cout << "You Have Been Selected For The Upcoming T20 World Cup" << endl;
            p.inT20WC = true;
        }
        else{
            cout << "You Haven't Been Selected For The Upcoming T20 World Cup!" << endl;
            p.inT20WC = false;
        }
    }
    else if(event == "ODI World Cup"){
        if(p.average>=25.0){
            cout << "You Have Been Selected For The Upcoming ODI World Cup" << endl;
            p.inODIWC = true;
        }
        else{
            cout << "You Haven't Been Selected For The Upcoming ODI World Cup!" << endl;
            p.inODIWC = false;
        }
    }

    pressToContinue();

}


void domesticSelection(PLAYER &p){

    if(p.stage == "Club Level"){
        if(p.average>=15 && p.totalMatches>=10){
            cout << "You Have Been Selected For The Domestic Cricket" << endl;
            p.stage = "Domestic Level";
            p.inDomestic = true;
        }
        else{
            cout << "Sorry You Haven't Been Selected For The Upcoming Domestic Cricket" << endl;
            p.inDomestic = false;
        }
    }
    else if(p.stage == "Domestic Level"){
        if(p.average>=10){
            cout << "You Have Been Selected For The Domestic Cricket" << endl;
            p.inDomestic = true;
        }
        else{
            cout << "Sorry You Haven't Been Selected For The Upcoming Domestic Cricket" << endl;
            p.stage = "Club Level";
            p.inDomestic = false;
        }
    }
    else{
        cout << "You Have Been Selected For The Domestic Cricket" << endl;
        p.inDomestic = true;
    }

    pressToContinue();
}