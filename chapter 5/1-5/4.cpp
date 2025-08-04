#include <iostream>
using namespace std;

// the PERFECT number from 1 to n

int ReadPerfectNumber(string massage)
{

    int Perfect;

    do
    {

        cout << massage << endl;
        cin >> Perfect;

    } while (Perfect <= 0);

    return Perfect;
}

bool checkPerfect(int Perfect)
{

    int sum = 0;

    for (int i = 1; i < Perfect; i++)
    {

        if (Perfect % i == 0)
        {
            sum += i;
        }
    }

    if (sum == Perfect)
        return true;
    else
        return false;
}

void PrintPerfect(int Perfect)
{

    for (int i = 1; i <= Perfect; i++)
    {
        if (checkPerfect(i))
        {
            cout << i << endl;
        }
    }
}

int main()
{

    PrintPerfect(ReadPerfectNumber("enter ur perfect number : "));

    return 0;
}