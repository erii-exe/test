#include <iostream>
#include <cstdlib>
        //cstd library
#include <ctime>
using namespace std;

int RandomNumber(int from, int to) 
{
                        // with this algorithm it will never give u a number smaller than from or bigger than to..
    int random = rand() % (to - from + 1) + from;
    return random;

}

int main() 
{
    //u should write it at the main if u want the random to work..

    srand((unsigned)time(NULL));

    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
    return 0;
}