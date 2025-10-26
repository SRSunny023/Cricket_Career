#include "../headerFile.h"

#include <iostream>
using namespace std;



void seasonInput(SEASON &s){
    
    s.year = 2025;
    s.month = "January";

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

    else if(s.year == 2026){
        if(s.month == "January"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Club Cricket" << endl;
            vec.push_back("International Series");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "February"){
            cout << s.year << " | " << s.month << endl << "1. LPL" << endl << "2. ILT20" << endl;
            vec.push_back("LPL");
            vec.push_back("ILT20");
        }
        else if(s.month == "March"){
            cout << s.year << " | " << s.month << endl << "1. PSL" << endl << "2. GSL" << endl;
            vec.push_back("PSL");
            vec.push_back("GSL");
        }
        else if(s.month == "April"){
            cout << s.year << " | " << s.month << endl << "1. IPL" << endl << "2. Domestic" << endl;
            vec.push_back("IPL");
            vec.push_back("Domestic");
        }
        else if(s.month == "May"){
            cout << s.year << " | " << s.month << endl << "1. BPL" << endl << "2. Club Cricket" << endl;
            vec.push_back("BPL");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "June"){
            cout << s.year << " | " << s.month << endl << "1. T20 World Cup" << endl << "2. Club Cricket" << endl;
            vec.push_back("T20 World Cup");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "July"){
            cout << s.year << " | " << s.month << endl << "1. U19 Asia Cup" << endl << "2. CPL" << endl;
            vec.push_back("U19 Asia Cup");
            vec.push_back("CPL");
        }
        else if(s.month == "August"){
            cout << s.year << " | " << s.month << endl << "1. BBL" << endl << "2. International Series" << endl;
            vec.push_back("BBL");
            vec.push_back("International Series");
        }
        else if(s.month == "September"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Club Cricket" << endl;
            vec.push_back("International Series");
            vec.push_back("Club Cricket");
        }
        else if(s.month == "October"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Domestic" << endl;
            vec.push_back("International Series");
            vec.push_back("Domestic");
        }
        else if(s.month == "November"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Domestic" << endl;
            vec.push_back("International Series");
            vec.push_back("Domestic");
        }
        else if(s.month == "December"){
            cout << s.year << " | " << s.month << endl << "1. International Series" << endl << "2. Club Cricket" << endl;
            vec.push_back("International Series");
            vec.push_back("Club Cricket");
        }
    }
}