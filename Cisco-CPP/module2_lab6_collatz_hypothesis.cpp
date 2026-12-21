#include <iostream>
using namespace std;

int main(){
   //take any non-negative and non-zero integer number and name it c0;
   int c0;
   int step =0;
   cout<< "enter no: ";
   cin>>c0;
   while(c0!=1){
       //if it's even, evaluate a new c0 as c0 / 2
       if (c0 % 2 == 0){
           c0 = c0/2;
       }
       //otherwise, if it's odd, evaluate a new c0 as 3 ⋅ c0 + 1
       else {
           c0= 3*c0+1;
           
       }
       step++;
       cout<<c0<<endl;
       //if c0 ≠ 1, skip to point 2
   }
   
   cout<<"Steps: "<<step;
   return 0;
}
