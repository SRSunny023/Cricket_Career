#include "../headerFile.h"

#include <iostream>
using namespace std;


void internationalSelectionCheck(string event, PLAYER &p){

    
    if(p.stage == "Club Level"){
        cout << "Sorry, National Team HeadCoach Is Not Interested On You!" << endl;
    }
    
    else if(p.stage == "U19 Level"){
        cout << "Sorry, You Are Not Selected But National Team HeadCoach Is Observing You!" << endl;
    }
    
    else if(p.stage == "Domestic Level"){
        cout << "Sorry, You Are Not Selected But Head Coach Is Very Much Impressed With You!" << endl;
    }
    else if(p.stage == "Franchise Level"){

        if(event == "International Series"){
            if(p.average>=35.0){
                cout << "You Have Been Selected For The Upcoming International Series" << endl;
                p.inSeries = true;
                p.stage = "International Player";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming International Series!" << endl;
                p.inSeries = false;
            }
        }
        else if(event == "Asia Cup"){
            if(p.average>=35.0){
                cout << "You Have Been Selected For The Upcoming Asia Cup" << endl;
                p.inAsiaCup = true;
                p.stage = "International Player";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming Asia Cup!" << endl;
                p.inAsiaCup = false;
            }
        }
        else if(event == "Champions Trophy"){
            if(p.average>=35.0){
                cout << "You Have Been Selected For The Upcoming Champions Trophy" << endl;
                p.inCT = true;
                p.stage = "International Player";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming Champions Trophy!" << endl;
                p.inCT = false;
            }
        }
        else if(event == "T20 World Cup"){
            if(p.average>=35.0){
                cout << "You Have Been Selected For The Upcoming T20 World Cup" << endl;
                p.inT20WC = true;
                p.stage = "International Player";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming T20 World Cup!" << endl;
                p.inT20WC = false;
            }
        }
        else if(event == "ODI World Cup"){
            if(p.average>=35.0){
                cout << "You Have Been Selected For The Upcoming ODI World Cup" << endl;
                p.inODIWC = true;
                p.stage = "International Player";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming ODI World Cup!" << endl;
                p.inODIWC = false;
            }
        }

    }

    else{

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

    }

    pressToContinue();

}


void domesticSelection(PLAYER &p){

    if(p.stage == "Club Level"){
        cout << "Sorry You Are A Club Level Player, You Have No Skill To Play Domestic Cricket" << endl;
    }
    else if(p.stage == "U19 Level"){
        if(p.average>=30 && p.totalMatches >= 30){
            cout << "You Have Been Selected For The Domestic Cricket" << endl;
            p.inDomestic = true;
            p.stage = "Domestic Level";
        }
        else{
            cout << "Sorry You Haven't Been Selected For The Upcoming Domestic Cricket" << endl;
            p.inDomestic = false;
        }
    }
    else if(p.stage == "Domestic Level"){
        if(p.average>=20){
            cout << "You Have Been Selected For The Domestic Cricket" << endl;
            p.inDomestic = true;
        }
        else{
            cout << "Sorry You Haven't Been Selected For The Upcoming Domestic Cricket" << endl;
            p.inDomestic = false;
        }
    }
    else{
        cout << "You Have Been Selected For The Domestic Cricket" << endl;
        p.inDomestic = true;
    }
    pressToContinue();
}





void u19SelectionCheck(string event, PLAYER &p){

    if(event == "U19 World Cup"){
        
        if(p.stage == "Club Level"){

            if(p.average >= 40.0 && p.totalMatches>=10){
                cout << "You Have Been Selected For The Upcoming U19 World Cup" << endl;
                p.inU19WC = true;
                p.stage = "U19 Level";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming U19 World Cup!" << endl;
                p.inU19WC = false;
            }

        }

        else if(p.stage == "U19 Level"){

            if(p.average >= 30.0){
                cout << "You Have Been Selected For The Upcoming U19 World Cup" << endl;
                p.inU19WC = true;
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming U19 World Cup!" << endl;
                p.inU19WC = false;
            }

        }
        else{
            cout << "You Are Not an U19 Level Player So You Can't Perticipate!" << endl;
        }
    }

    else if(event == "U19 Asia Cup"){
        
        if(p.stage == "Club Level"){

            if(p.average >= 35.0 && p.totalMatches>=10){
                cout << "You Have Been Selected For The Upcoming U19 Asia Cup" << endl;
                p.inU19AC = true;
                p.stage = "U19 Level";
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming U19 Asia Cup!" << endl;
                p.inU19AC = false;
            }

        }

        else if(p.stage == "U19 Level"){

            if(p.average >= 25.0){
                cout << "You Have Been Selected For The Upcoming U19 Asia Cup" << endl;
                p.inU19AC = true;
            }
            else{
                cout << "You Haven't Been Selected For The Upcoming U19 Asia Cup!" << endl;
                p.inU19AC = false;
            }

        }
        else{
            cout << "You Are Not an U19 Level Player So You Can't Perticipate!" << endl;
        }
    }
    pressToContinue();
}