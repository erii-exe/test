#include <iostream>
using namespace std;

// mult table 1-10

void TopNumbers()
{

    cout << "\n\n\t\t\tmult table 1-10\n\n";
    cout << "\t";
    for (int i = 1; i <= 10; i++)
    {
        cout << i << "\t";
    }
    cout <<"\n________________________________________________________________________________________" << endl;
}

string ColomSpreator(int i) {

    if (i < 10) 
    return "    |";
    else 
    return "   |";

}

void MultNumbers()
{

    TopNumbers();
 
    for (int i = 1; i <= 10; i++)
    {
        cout << i << ColomSpreator(i) << "\t" ;
        for (int j = 1; j <= 10; j++)
        {
            cout << i * j << "\t";
        }
    cout << endl;
    }
}

int main()
{
    MultNumbers();
    return 0;
}