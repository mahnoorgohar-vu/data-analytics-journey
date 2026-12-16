#include <iostream> 
using namespace std;

int main(){
    int y, m, d;
    cout<< "Year: ";
    cin >>y;
    cout<< "Month: ";
    cin >>m;
    cout<< "Day: ";
    cin >>d;
    //decrese month by 2
    m -=2;
    //if month number becomes less than 0, increment it by 12 and decrement year by 1;
    if (m<=0){
        m +=12;
        y--;
    }
    //take month number and multiply it by 83 and divide it by 32;
    m = m * 83/32;
    
    //add day number to month;
    m += d;
    //add year number to month;
    m += y;
    //add year/4 to month;
    m += y/4;
    //subtract year/100 from month;
    m -= y/100;
    //add year/400 to month;
    m += y/400;
    //find the remainder of dividing month by 7;
    int weekdays = m % 7;
    cout<<"Weekday number (0=Sun, 1=Mon...): "<<weekdays<<endl;
    
    return 0;
}
