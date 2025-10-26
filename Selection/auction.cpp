#include "../headerFile.h"

#include <iostream>
using namespace std;

void draftCheck(string event, PLAYER &p){

    if(event == "BPL"){
        
        if(p.inBPL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inBPL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inBPL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBPL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inBPL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inBPL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inBPL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBPL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inBPL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "BBL"){
        
        if(p.inBBL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inBBL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inBBL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inBBL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inBBL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inBBL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inBBL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inBBL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inBBL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "PSL"){
        
        if(p.inPSL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inPSL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inPSL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inPSL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inPSL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inPSL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inPSL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inPSL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inPSL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "CPL"){
        
        if(p.inCPL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inCPL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inCPL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inCPL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inCPL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inCPL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inCPL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inCPL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inCPL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "ILT20"){
        
        if(p.inILT20 == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inILT20 = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inILT20 = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inILT20 = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inILT20 = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inILT20 = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inILT20 = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inILT20 = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inILT20 = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "LPL"){
        
        if(p.inLPL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inLPL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inLPL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inLPL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inLPL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inLPL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inLPL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inLPL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inLPL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "GSL"){
        
        if(p.inGSL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Draft? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                    p.inGSL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                    p.inGSL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                        p.inGSL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inGSL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Draft? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Draft!" << endl;
                        p.inGSL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Draft But Unfortunately Not Called During Draft!" << endl;
                        p.inGSL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Draft Of " << event << "!" << endl;
                            p.inGSL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inGSL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    else if(event == "IPL"){
        
        if(p.inIPL == false){
            
            cout << "Do You Want To Push Your Name Into The " << event << " Auction? (1->Yes, 2->No)" << endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                if(p.stage == "Club Level"){
                    cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Auction!" << endl;
                    p.inIPL = false;
                }

                else if(p.stage == "U19 Level"){
                    cout << "You Have Been Shortlisted For The Auction But Unfortunately Not Called During Auction!" << endl;
                    p.inIPL = false;
                }

                else if(p.stage == "Domestic Level"){
                    if(p.average >= 50.0){
                        cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = true;
                        p.stage = "Franchise Level";
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = false;
                    }
                }

                else if(p.stage == "Franchise Level"){
                    if(p.average >= 40.0){
                        cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = false;
                    }
                }

                else{
                    if(p.average >= 30.0){
                        cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = true;
                    }
                    else{
                        cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                        p.inIPL = false;
                    }
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                p.inIPL = false;
            }
        
        }
        
        else{
            
            cout << "You Are Already Contacted With A " << event << " Franchise! Do You Want To Leave That Franchise? (1->Yes, 2->NO)"<< endl;
            
            int choice = getIntInput("Enter Your Choice: ");
            
            if(choice==1){
                
                cout << "You Have Left Your Current Franchise! Do You Want To Perticipate Into Auction? (1->Yes, 2->NO)" << endl;
                
                int againChoice = getIntInput("Enter Your Choice: ");
                
                if(againChoice == 1){
                    
                    if(p.stage == "Club Level"){
                        cout << "You Haven't Been Shortlisted For The Upcoming " << event << " Auction!" << endl;
                        p.inIPL = false;
                    }

                    else if(p.stage == "U19 Level"){
                        cout << "You Have Been Shortlisted For The Auction But Unfortunately Not Called During Auction!" << endl;
                        p.inIPL = false;
                    }

                    else if(p.stage == "Domestic Level"){
                        if(p.average >= 50.0){
                            cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = true;
                            p.stage = "Franchise Level";
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = false;
                        }
                    }

                    else if(p.stage == "Franchise Level"){
                        if(p.average >= 40.0){
                            cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = false;
                        }
                    }

                    else{
                        if(p.average >= 30.0){
                            cout << "Congratulations You Have Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = true;
                        }
                        else{
                            cout << "Unfortunately You Haven't Been Picked From The Auction Of " << event << "!" << endl;
                            p.inIPL = false;
                        }
                    }
                }
                
                else if(againChoice == 2){
                    cout << "You Have Decided To Skip The " << event << " This Year! Fans Will Miss You" << endl;
                    p.inIPL = false;
                }
            }
            
            else if(choice==2){
                cout << "You Have Decided To Play With Your Previous Contacted Team In " << event << " This Year!" << endl;
            }
        }
    }

    pressToContinue();

}