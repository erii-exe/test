#include <iostream>
using namespace std;

int ReadIndex(string massage)
{

    int index;

    do
    {
        cout << massage;
        cin >> index;

    } while (index <= 0);

    return index;
}

/*

4444
333
22
1

*/

void BuildPattern(int index)
{

    cout << "\n";

    for (int i = index; 1 <= i; i--)
    {

        for (int j = 1; j <= i; j++)
        {

            cout << i;
        }
        cout << "\n";

    }
}

int main()
{
    BuildPattern(ReadIndex("enter the number : \n"));

    return 0;
}