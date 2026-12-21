#include <iostream>

using namespace std;

int main(void) {
  int number;
  int max = -100000;
  int counter = 0;
  //this for(;;) behave same as while(true) as condition is not applied here default its true
  for (;;) {
    cin >> number;
    if (number == -1)
      break;
    counter++;
    if (number > max)
      max = number;
  }
  if (counter)
    cout << "The largest number is " << max << endl;
  else
    cout << "Are you kidding? You haven't entered any number!" << endl;
  return 0;
}
