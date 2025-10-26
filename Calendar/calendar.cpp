#include "../headerFile.h"

#include <iostream>
#include <vector>
using namespace std;



void monthProgress(SEASON &s, PLAYER &p){

    if(s.month == "January")        s.month = "February";
    else if(s.month == "February")  s.month = "March";
    else if(s.month == "March")     s.month = "April";
    else if(s.month == "April")     s.month = "May";
    else if(s.month == "May")       s.month = "June";
    else if(s.month == "June")      s.month = "July";
    else if(s.month == "July")      s.month = "August";
    else if(s.month == "August")    s.month = "September";
    else if(s.month == "September") s.month = "October";
    else if(s.month == "October")   s.month = "November";
    else if(s.month == "November")  s.month = "December";
    else if(s.month == "December"){

        s.month = "January";
        s.year++;
        p.age++;

    }

}