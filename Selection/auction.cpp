#include "../headerFile.h"

#include <iostream>
using namespace std;

void draftCheck(string event, PLAYER &p){

    if(event == "BPL"){
        if(p.inBPL == false){
            cout << "Do You Want To Push Your Name Into The Bangladesh Premiere League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=15.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of BPL!" << endl;
                    p.inBPL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of BPL!" << endl;
                    p.inBPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Bangladesh Premiere League This Year! Fans Will Miss You" << endl;
                p.inBPL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A BPL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=15.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of BPL!" << endl;
                        p.inBPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of BPL!" << endl;
                        p.inBPL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Bangladesh Premiere League This Year! Fans Will Miss You" << endl;
                    p.inBPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In BPL This Year!" << endl;
            }
        }
    }

    else if(event == "BBL"){
        if(p.inBBL == false){
            cout << "Do You Want To Push Your Name Into The Big Bash League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=20.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of BBL!" << endl;
                    p.inBBL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of BBL!" << endl;
                    p.inBBL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Big Bash League This Year! Fans Will Miss You" << endl;
                p.inBBL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A BBL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=20.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of BBL!" << endl;
                        p.inBBL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of BBL!" << endl;
                        p.inBBL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Big Bash League This Year! Fans Will Miss You" << endl;
                    p.inBBL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In BBL This Year!" << endl;
            }
        }
    }

    else if(event == "PSL"){
        if(p.inPSL == false){
            cout << "Do You Want To Push Your Name Into The Pakistan Super League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=22.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of PSL!" << endl;
                    p.inPSL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of PSL!" << endl;
                    p.inPSL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Pakistan Super League This Year! Fans Will Miss You" << endl;
                p.inPSL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A PSL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=22.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of PSL!" << endl;
                        p.inPSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of PSL!" << endl;
                        p.inPSL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Pakistan Super League This Year! Fans Will Miss You" << endl;
                    p.inPSL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In PSL This Year!" << endl;
            }
        }
    }

    else if(event == "CPL"){
        if(p.inCPL == false){
            cout << "Do You Want To Push Your Name Into The Carribean Premiere League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=24.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of CPL!" << endl;
                    p.inCPL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of CPL!" << endl;
                    p.inCPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Carribean Premiere League This Year! Fans Will Miss You" << endl;
                p.inCPL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A CPL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=24.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of CPL!" << endl;
                        p.inCPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of CPL!" << endl;
                        p.inCPL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Carribean Premiere League This Year! Fans Will Miss You" << endl;
                    p.inCPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In CPL This Year!" << endl;
            }
        }
    }

    else if(event == "ILT20"){
        if(p.inILT20 == false){
            cout << "Do You Want To Push Your Name Into The International League T20 Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=22.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of ILT20!" << endl;
                    p.inILT20 = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of ILT20!" << endl;
                    p.inILT20 = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The International League T20 This Year! Fans Will Miss You" << endl;
                p.inILT20 = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A ILT20 Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=22.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of ILT20!" << endl;
                        p.inILT20 = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of ILT20!" << endl;
                        p.inILT20 = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The International League T20 This Year! Fans Will Miss You" << endl;
                    p.inILT20 = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In ILT20 This Year!" << endl;
            }
        }
    }

    else if(event == "LPL"){
        if(p.inLPL == false){
            cout << "Do You Want To Push Your Name Into The Lankan Premiere League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=22.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of LPL!" << endl;
                    p.inLPL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of LPL!" << endl;
                    p.inLPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Lankan Premiere League This Year! Fans Will Miss You" << endl;
                p.inLPL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A LPL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=22.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of LPL!" << endl;
                        p.inLPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of LPL!" << endl;
                        p.inLPL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Lankan Premiere League This Year! Fans Will Miss You" << endl;
                    p.inLPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In LPL This Year!" << endl;
            }
        }
    }

    else if(event == "GSL"){
        if(p.inGSL == false){
            cout << "Do You Want To Push Your Name Into The Global Super League Draft? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=22.0){
                    cout << "Congratulations You Have Been Picked From The Draft Of GSL!" << endl;
                    p.inGSL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Draft Of GSL!" << endl;
                    p.inGSL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Global Super League This Year! Fans Will Miss You" << endl;
                p.inGSL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A GSL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=22.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of GSL!" << endl;
                        p.inGSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of GSL!" << endl;
                        p.inGSL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Global Super League This Year! Fans Will Miss You" << endl;
                    p.inGSL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In GSL This Year!" << endl;
            }
        }
    }

    else if(event == "IPL"){
        if(p.inIPL == false){
            cout << "Do You Want To Push Your Name Into The Indian Premiere League Auction? (1->Yes, 2->No)" << endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                if(p.average>=30.0){
                    cout << "Congratulations! Chennai Super Kings Bought You From Auction With 15Cr Rupee" << endl;
                    p.inIPL = true;
                }
                else{
                    cout << "Unfortunately You Haven't Been Picked From The Auction Of IPL!" << endl;
                    p.inIPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Skip The Indian Premiere League This Year! Fans Will Miss You" << endl;
                p.inIPL = false;
            }
        }
        else{
            cout << "You Are Already Contacted With A IPL Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            int choice = getIntInput("Enter Your Choice: ");
            if(choice==1){
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Auction? (1->Yes, 2->NO)" << endl;
                int againChoice = getIntInput("Enter Your Choice: ");
                if(againChoice == 1){
                    if(p.average>=30.0){
                        cout << "Congratulations! Chennai Super Kings Bought You From Auction With 15Cr Rupee" << endl;
                        p.inIPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Auction Of IPL!" << endl;
                        p.inIPL = false;
                    }
                }
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The Indian Premiere League This Year! Fans Will Miss You" << endl;
                    p.inIPL = false;
                }
            }
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In IPL This Year!" << endl;
            }
        }
    }

    pressToContinue();

}