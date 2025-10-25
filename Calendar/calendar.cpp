#include "../headerFile.h"

#include <iostream>
#include <vector>
using namespace std;





void eventCheck(string event, PLAYER &p){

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
        if(p.inIPL == true){
            playMatch(p,10,event);
        }
    }
    else if(event == "GSL"){
        draftCheck("GSL", p);
        if(p.inIPL == true){
            playMatch(p,5,event);
        }
    }
    else if(event == "LPL"){
        draftCheck("LPL", p);
        if(p.inIPL == true){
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
    else if(event == "Domestic"){
        domesticSelection(p);
        if(p.inDomestic == true){
            playMatch(p,10,event);
        }
    }
    else if(event == "Club Cricket"){
        if(p.stage == "Club Level"){
            cout << "You Have Been Selected For The Club Cricket" << endl;
            playMatch(p,8,event);
        }
        else{
            cout << "Sorry You Are State Level Player, Clubs Cant Afford You" << endl;
        }
    }

}





void monthEventCheck(SEASON &s, vector<string> &vec){

    if(s.year == 2025){
        if(s.month == "January"){
            cout << s.year << " | " << s.month << endl << "1. BPL" << endl << "2. Club Cricket" << endl;
            vec.push_back("BPL");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "February"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Club Cricket" << endl;
            vec.push_back("International Series");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "March"){
            cout << s.year << " | " << s.month << endl << "1. PSL" << endl << "2. International Series" << endl;
            vec.push_back("PSL");
            vec.push_back("International Series");
        }
        else if(s.month == "April"){
            cout << s.year << " | " << s.month << endl << "1. IPL" << endl << "2. Domestic" << endl;
            vec.push_back("IPL");
            vec.push_back("Domestic");
        }
        else if(s.month == "May"){
            cout << s.year << " | " << s.month << endl << "1. Champions Trophy" << endl << "2. Club Cricket" << endl;
            vec.push_back("Champions Trophy");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "June"){
            cout << s.year << " | " << s.month << endl << "1. U19 World Cup" << endl << "2. Club Cricket" << endl;
            vec.push_back("U19 World Cup");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "July"){
            cout << s.year << " | " << s.month << endl << "1. CPL" << endl << "2. International Series" << endl;
            vec.push_back("CPL");
            vec.push_back("International Series");
        }
        else if(s.month == "August"){
            cout << s.year << " | " << s.month << endl << "1. ILT20" << endl << "2. International Series" << endl;
            vec.push_back("ILT20");
            vec.push_back("International Series");
        }
        else if(s.month == "September"){
            cout << s.year << " | " << s.month << endl << "1. Asia Cup" << endl << "2. Club Cricket" << endl;
            vec.push_back("Asia Cup");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "October"){
            cout << s.year << " | " << s.month << endl << "1. GSL" << endl << "2. Domestic" << endl;
            vec.push_back("GSL");
            vec.push_back("Domestic");
        }
        else if(s.month == "November"){
            cout << s.year << " | " << s.month << endl << "1. LPL" << endl << "2. International Series" << endl;
            vec.push_back("LPL");
            vec.push_back("International Series");
        }
        else if(s.month == "December"){
            cout << s.year << " | " << s.month << endl << "1. BBL" << endl << "2. Club Cricket" << endl;
            vec.push_back("BBL");
            vec.push_back("Club Cricket");
        }
    }
}