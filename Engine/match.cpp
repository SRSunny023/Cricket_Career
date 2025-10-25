#include "../headerFile.h"

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;




void match(int &runs, int &centuries, int &won, int &lost, int &tied){

    int userScore,aiScore;

    userScore = rand()%180 + 10;

    aiScore = rand()%180 + 10;

    cout << "User Score: " << userScore << endl << "AI Score: " << aiScore << endl;

    if(userScore>=100)  centuries++;
    
    runs+=userScore;

    if(userScore>aiScore){
        cout << "You Won The Match" << endl;
        won++;
    }
    else if(aiScore>userScore){
        cout << "AI Won The Match" << endl;
        lost++;
    }
    else{
        cout << "Match Is Drawn!" << endl;
        tied++;
    }
}





void playMatch(PLAYER &p, int totalMatches, string tournamentType){

    clearScreen();

    cout << tournamentType << " is Going To Start! There is total " << totalMatches << " Matches To Be Played" << endl;
    
    int matches = 1;
    int won = 0, lost = 0, tied = 0, runs = 0, centuries = 0;

    pressToContinue();

    while(matches!=totalMatches+1){

        clearScreen();

        cout << "Match: " << matches << " |" << endl;

        pressToContinue();

        match(runs,centuries,won,lost,tied);

        pressToContinue();

        matches++;

    }

    clearScreen();

    cout << tournamentType << " is Ended Successfully!" << endl;
    cout << "Total Matches Played: " << matches-1 << endl;
    cout << "Won: " << won << " | Lost: " << lost << " | Tied: " << tied << endl;
    cout << "Runs Scored: " << runs << " | Century Made: " << centuries << endl;
    
    pressToContinue();

    p.totalRun+=runs;
    p.totalCentury+=centuries;
    p.totalMatches+=matches-1;
    p.average = (float)p.totalRun/p.totalMatches;
    
}