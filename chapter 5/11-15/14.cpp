#include <iostream>
using namespace std;

short ReadNumber(string massage)
{

    int num;

    do
    {

        cout << massage << endl;
        cin >> num;

    } while (num < 0);

    return num;
}

void PattronThing(short num)
{

    cout << "\n";

    for (int i = num ; 1 <= i; i--)
    {

        for (int j = 1; j <= i; j++)
        {

            cout << char(i + 64);
        }
        cout << "\n";
    }
}

int main()
{

    PattronThing(ReadNumber("enter the number : "));

    return 0;
}