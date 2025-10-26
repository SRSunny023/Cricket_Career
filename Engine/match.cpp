#include "../headerFile.h"

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;




void match(int &runs, int &centuries, int &won, int &lost, int &tied, PLAYER &p){

    int userScore,aiScore;

    userScore = rand()%180 + 10;

    aiScore = rand()%180 + 10;

    cout << "User Score: " << userScore << endl << "AI Score: " << aiScore << endl;

    if(userScore>=100){

        centuries++;

        p.form += 10;

        p.fans += 8;

        p.reputation += 7;

    }
    
    runs+=userScore;

    if(userScore >= 50 && userScore < 100){

        p.form += 6;

        p.fans += 4;

        p.reputation += 3;

    }

    else if(userScore >= 0 && userScore < 50){

        p.form -= 5;

        p.fans -= 4;

        p.reputation -= 2;

    }
 
    if(userScore>aiScore){
        cout << "You Won The Match" << endl;
        won++;
        p.reputation += 3;
        p.fans += 2;
    }
    else if(aiScore>userScore){
        cout << "AI Won The Match" << endl;
        lost++;
        p.reputation -= 3;
        p.fans -= 2;
    }
    else{
        cout << "Match Is Drawn!" << endl;
        tied++;
        p.reputation += 2;
        p.fans += 1;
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

        match(runs,centuries,won,lost,tied,p);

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