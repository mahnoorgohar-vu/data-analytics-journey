#include <iostream>
using namespace std;

int main(){
    int a, b, c, d, e;
    int year;
    int check;
    cout<< "Enter year no. of which you want Easter Date: ";
    cin>> year;
    
    //Divide year by 19 and find the remainder – assign it to a;
    a = year % 19;
    //divide year by 4 and find the remainder – assign it to b;
    b = year % 4;
    //divide year by 7 and find the remainder – assign it to c;
    c = year % 7;
    //take a, multiply it by 19, add 24, divide by 30 and find the remainder – assign it to d
    d = (((a*19)+24)%30);
    //divide (2b + 4c + 6d + 5) by 7 and find the remainder - assign it to e;
    e = ((2*b + 4*c +6*d +5) % 7);
    //check the value of d + e;
    check = d + e;
    //if it's less than 10, Easter falls on the (d + e + 22) day of March;
    if (check <10){
        cout<< "March "<<check+22<<endl;
    }
    //otherwise it falls on the (d + e – 9) day of April;
    else {
        cout<< "April "<<(check -9)<<endl;
    }
    
    return 0;
}
