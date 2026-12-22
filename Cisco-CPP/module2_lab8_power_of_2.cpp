#include <iostream>
using namespace std;

int main(){
    int n;
    //using unsigned for bits overflow
    unsigned long long result = 1;
    cout<< "Enter the nth number of power of 2: ";
    cin>>n;
    
    if (n >= 0 && n < 64){
        for (int i = 0; i<n ; i++){
            //2^n calculation
            result *= 2;
        }
        cout<< result;
    }
    else {
        cout << "The number is not sufficient for this progrsm."<<endl;
    }
    return 0;   
}
