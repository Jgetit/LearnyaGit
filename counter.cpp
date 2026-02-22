#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

 class Counter {
  private:
    int count; // we are not letting the user mess with our count variable

  public:
    void init();
    void reset(int newCount);
    void inc();
    void dec();
    int getCount();
 };

//start the count at 0
    void Counter::init() {  count = 0; }
//reset the current obj to a newCount
    void Counter::reset(int newCount) { 
        if (newCount >= 0 ) //only making a reset as long as out number is 0 or higher
            count = newCount;
        }

    void Counter::inc() { count ++; } //increment by 1

    void Counter::dec() {  //decrements by 1 , if it is decremented to a negative, it will set the value at 0
        count --;
        if (count < 0)
        count = 0;
        }

    int Counter::getCount() { return count; }//just returns our count



int main() {

  Counter c; 
  c.init();//always initialize the counter first
  cout << c.getCount() << endl;//should be 0
  c.inc();
  c.inc();
  c.inc();
  c.dec();
  cout << c.getCount() << endl;//sould be 2

  c.reset(42);
  cout << c.getCount() << endl;//should output 42 
  c.reset(-452);
  cout << c.getCount() << endl; // should output 42 (unchanged) since negatives are not allowed
  return 0;
}
