#include <iostream>
using namespace std;

// the PERFECT number

enum enPerfect
{
    perfect = 1,
    NotPerfect = 2
};

int ReadPerfectNumber(string massage)
{

    int Perfect;

    cout << massage << endl;
    cin >> Perfect;

    return Perfect;
}

enPerfect checkPerfect(int Perfect)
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
    return enPerfect::perfect;
    else    
    return enPerfect::NotPerfect;
}

void PrintPerfect (int Perfect) {

    if (checkPerfect(Perfect) == enPerfect::perfect)
        cout << Perfect << " is Perfect";
    else
        cout << Perfect << " isnot perfect";

}

int main()
{
    int number = ReadPerfectNumber("enter ur perfect number : ");
    PrintPerfect(number);

    return 0;
} //walla any m39َl